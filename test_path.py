import os
_HERE = os.path.dirname(os.path.abspath('run_juiced_lift.py'))
_TOOLS = os.path.join(os.environ.get('PCRECOMP', os.path.join(_HERE, '..', 'pcrecomp')), 'tools')
print(_TOOLS)