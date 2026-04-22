/**************************************************************************/
/*  bbcode_mapping.cpp		                                              */
/**************************************************************************/
/*                         This file is part of:                          */
/*                             GODOT ENGINE                               */
/*                        https://godotengine.org                         */
/**************************************************************************/
/* Copyright (c) 2014-present Godot Engine contributors (see AUTHORS.md). */
/* Copyright (c) 2007-2014 Juan Linietsky, Ariel Manzur.                  */
/*                                                                        */
/* Permission is hereby granted, free of charge, to any person obtaining  */
/* a copy of this software and associated documentation files (the        */
/* "Software"), to deal in the Software without restriction, including    */
/* without limitation the rights to use, copy, modify, merge, publish,    */
/* distribute, sublicense, and/or sell copies of the Software, and to     */
/* permit persons to whom the Software is furnished to do so, subject to  */
/* the following conditions:                                              */
/*                                                                        */
/* The above copyright notice and this permission notice shall be         */
/* included in all copies or substantial portions of the Software.        */
/*                                                                        */
/* THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND,        */
/* EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF     */
/* MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. */
/* IN NO EVENT SHALL THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY   */
/* CLAIM, DAMAGES OR OTHER LIABILITY, WHETHER IN AN ACTION OF CONTRACT,   */
/* TORT OR OTHERWISE, ARISING FROM, OUT OF OR IN CONNECTION WITH THE      */
/* SOFTWARE OR THE USE OR OTHER DEALINGS IN THE SOFTWARE.                 */
/**************************************************************************/

#include "bbcode_mapping.h"

#include "core/object/class_db.h"

void BBCodeMapping::set_mappings(const Dictionary &p_mappings) {
	if (mappings == p_mappings) {
		return;
	}

	mappings = p_mappings;
	smap.clear();

	for (const Variant *E = mappings.next(); E; E = mappings.next(E)) {
		smap[*E] = mappings[*E];
	}
}

Dictionary BBCodeMapping::get_mappings() const {
	return mappings;
}

void BBCodeMapping::_bind_methods() {
	ClassDB::bind_method(D_METHOD("set_mappings", "mappings"), &BBCodeMapping::set_mappings);
	ClassDB::bind_method(D_METHOD("get_mappings"), &BBCodeMapping::get_mappings);

	ADD_PROPERTY(PropertyInfo(Variant::DICTIONARY, "mappings", PROPERTY_HINT_DICTIONARY_TYPE, "String;String"), "set_mappings", "get_mappings");
}
