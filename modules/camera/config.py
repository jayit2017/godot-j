def can_build(env, platform):
    from platform_methods import is_bsd

    if is_bsd():
        return False
    return (
        platform == "macos"
        or platform == "windows"
        or platform == "linuxbsd"
        or platform == "android"
        or platform == "ios"
        or platform == "visionos"
    )


def configure(env):
    pass
