project('git_for_windows_2_56_1', 'c', version : '2.56.1', default_options : ['c_std=c11', 'warning_level=2'])

c = meson.get_compiler('c')
deps = [dependency('m')]

executable('git_for_windows_2_56_1', 'bin/main.c', 'src/options.c', dependencies : deps, install : true)
