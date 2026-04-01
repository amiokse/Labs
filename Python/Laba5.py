def logger(input_func):
    def output_func(arg1,arg2):
        result = input_func(arg1,arg2)
        print('Аргументи ',arg1,arg2)
        print('Результат ',result )
    return output_func

@logger
def sum(arg1,arg2):
    sum = arg1 + arg2
    return sum

sum(20,15)
