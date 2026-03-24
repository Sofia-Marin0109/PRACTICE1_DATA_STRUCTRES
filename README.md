This development of the Practice 1 - Sorting Large Dataset(C++) was made by Sofia Marin Bustamante.

The code consists in a program capable of sorting a dataset of words provided by the professor on a text file called "dataset.txt" and included in this repository.
Said sorting program implements three diferent algorithms for sorting the dataset: 

 * QuickSort
 * HeapSort implementig a Binary Heap
 * Balanced Tree using AVL tree

It was developed exclusively in C++ and it includes the report of the execution time and memory usage for each algorithm.

## Implementation approach
The workflow for this solution of the practice consisted mainly in creating 
a viable option for every possible scenario in the program. For example, when talking about QuickSort, the pivot could always be
selected as the medium element of the array, without giving the user a chance to select the pivot they might want to try.
In opposite, the main idea with this code consisted in implementating most of the viable options for the user to use, try and learn the diference results using 
the three algorithms and the variety of implementation options in each one of them. 

## Comparative analisys 
Based on the results of this program, it is possible to compare the three algorithms used answering questions such as "Which algorithm performed better?", "What advantages or disadvantages does each data structure present?"
or "Why does theoretical complexity sometimes differ from practical results?". For this matter we will be analisyng three main categories:
* Algorithmic complexity (Big O)
    * QuickSort has an algorithmic complexity of O(n log n) on average but O(n²) in the worst case, however, it can be easily controlled
      that the worst case does not happen, giving QuickSort a pretty efficient complexity, that was proved the fastest of the three algorithms.
      In terms of additional space, QuickSort is not an algorithm that sorts in place, however, it does not take great extra space since its determined by O(log n)
    * When talking about HeapSort we consider an stable complexity of O(n log n) for every possible case, additionally it sorts in place, wich means that it takes no extra space O(1)
    * Balanced Tree, specifically the AVL tree, takes O(n log n) as the only complexity for every case and O(n) as the extra space, because it does not sorts in place.

  According to this information, the three algorithms have extremely similar complexitys, and one would think that HeapSort is the most efficient one.
  However, this practiced, and the theory, describes QuickSort as the most efficient one of all the sorting algorithms known, and this is because the way it uses cache memory.
  QuickSort iterates over an array consecutively, accessing contiguous memory location, which is way more efficient and fast than jumping from one pointer to another, like in the Balanced Tree nodes or the HeapSort tree.
  In conlusion, even though these three algorithms have similar and efficient complexity, QuickSort implements a better way of sorting the array, making it the most efficient and fastest one. 

* Real execution time
  
  After several sorts using the three algorithms it was evident that QuickSort was always the fastest, however, it was evident that the time of execution was
  not always the same one, even though it was the same code, dataset and computer. Another difference was the different execution time when using QuickSort with different pivots.
  The execution time depended on the pivot chosen, since using the middle element as the pivot was mostly faster than using the first element or the last one. Using a customized pivot was also proven to
  show which positions of pivot were the worst ones in terms of efficiency.
  All of this variation is justified on the vast amount of external causes that can have even a minimum influence of the programs performance, like
  the speed of the operating system (and how many more programs or applications are running in the background), or the RAM or cache memory, since the first time the data is loaded into the cache memory takes a little longer that the second attempt, when all the data is alredy in the cache.

* Memory consumption
    
    It was already stablished that HeapSort is the algorithm that uses less additional space O(n), however this is the detailed explanation of the memory consumtion of each algorithm in this specific program:
      
    * QuickSort: it uses a vector, which has contiguos memory location, according to that:
        For a hundred thousand words (100000) the principal memory is 100000* 32 bytes = 3,2 MB (approximately) / each string occupies 32 bytes in memory
        Regarding extra space O(log n): the recursion stack (that can hold up to 17 levels maximum). This stack saves for each level 3 integers (4 bytes each one): 3 * 4 bytes = 12 bytes
        For the 17 levels it would take 17 * 12 = 204 bytes of extra space.
        In general, it does not consume much memory space.

    * HeapSort: this algorithm only uses a vector, that is why it is the one that consumes less memory
        For a hundred thousand words (100000) the principal memory is 100000* 32 bytes = 3,2 MB (approximately) / each string occupies 32 bytes in memory
        Extra memory: it only uses 3 temporal integer variables: 3 * 4 bytes = 12 bytes total.
        Its spacial complexity is O(1) and consumes even less memory than QuickSort.

    * AVL tree: this one uses a node with pointers for each word in the dataset. It requires the most memory of the three algorithms.
        Each node occupies a string (32 bytes), 2 pointers (2 * 8 bytes = 16 bytes) and one integer (4 bytes), making it a total of 52 btes for each node.
        And for the total of words in the dataset it takes 100000 * 52 bytes = 5,2 MB (approximately) only for the tree.
        Aditionally, it requieres the resultant vector after applying the inorder traversal:100000* 32 bytes = 3,2 MB (approximately)
        In total = 5,2 MB + 3,2 MB = 8,4 MB.
   



   
   

  
