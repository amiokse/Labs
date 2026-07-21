def r(file):
    with open(file, 'r', encoding='utf-8') as f:
        return f.read()

def w(file, content):
    with open(file, 'w', encoding='utf-8') as f:
        return f.write(content)