#ifndef ITER_HPP
# define ITER_HPP

# include<iostream>

template<typename Arr, typename Func>
void iter(Arr *arr, size_t len, Func func)
{
	for (size_t idx = 0; idx < len; idx++)
	{
		func(arr[idx]);
	}
}

#endif
