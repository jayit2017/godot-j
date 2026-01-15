#pragma once

#include "core/io/resource.h"
#include "core/variant/dictionary.h"

class BBCodeMapping : public Resource {
	GDCLASS(BBCodeMapping, Resource);

	Dictionary mappings;

	mutable HashMap<String, String> smap;

protected:
	static void _bind_methods();

public:
	void set_mappings(const Dictionary &p_mappings);
	Dictionary get_mappings() const;
};
