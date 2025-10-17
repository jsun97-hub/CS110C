for (i in the range of 1 (because this is an ADT list, not an array) up to the size of ListOne or ListTwo){
    // index the current element of the lists
    insert1 = listOne.getEntry(i);
    insert2 = listTwo.getEntry(i);
    // insert both of the indexed values into the new list
    combinedList.insertSorted(insert1);
    combinedList.insertSorted(insert2);
}