void arrayInput(int a[], int n){
    for(int i=0; i<n; i++){
        scanf("%d", &a[i]);
    }
}

void arrayPrint(int a[], int n){
    for(int i=0; i<n; i++){
        printf("%d ", a[i]);
    }
}

void insertionShort(int a[], int n){
    int i,j, key;
    for(i=0; i<n; i++){
        key = a[i];
        j = i-1;
        while(j>=0 && a[j]>key){
            a[j+1] = a[j];
            j = j-1;
        }
        a[j+1] = key;
    }
}

void selectionShort(int a[], int n){
    int i,j, minIndex;
    for(i=0; i<n-1; i++){
        minIndex = i;
        for(j=i+1; j<n; j++){
            if(a[j] < a[minIndex]){
                minIndex = j;
            }
        }
        int temp = a[i];
        a[i] = a[minIndex];
        a[minIndex] = temp;

    }
}

void shortByEvenOdd_SS(int a[], int n){
    int i,j, minIndex;
    for(i=0; i<n-1; i++){
        minIndex = i;
        for(j=i+1; j<n; j++){
            //checking even first
            if(a[j] % 2 == 0 && a[minIndex] % 2 != 0){
                minIndex = j;
            }
            //shorting even number
            else if(a[j] % 2 == 0 && a[minIndex] % 2 == 0){
                if(a[j] < a[minIndex])
                    minIndex = j;
            }

            //shorting odd number
            else if(a[j] % 2 != 0 && a[minIndex] % 2 != 0){
                if(a[j] < a[minIndex])
                    minIndex = j;
            }
        }
        int temp = a[i];
        a[i] = a[minIndex];
        a[minIndex] = temp;

    }
}

void bubbleShorting(int a[], int n){
    int i,j;
    for( i =0; i<n-1; i++){
        for(j=0; j<n-i-1; j++){
            if(a[j] > a[j+1]){
                int temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }
}

void lastThree_BubbleShorting(int a[], int n){
    int i,j,k;
    for(k=0; k<3; k++){
        for( i =0; i<n-1; i++){
            for(j=0; j<n-i-1; j++){
                if(a[j] > a[j+1]){
                    int temp = a[j];
                    a[j] = a[j+1];
                    a[j+1] = temp;
                }
            }
        }
    }
}

void shortByEvenOdd_BS(int a[], int n){
    int i,j;
    for( i =0; i<n-1; i++){
        int swapped = 0;
        for(j=0; j<n-i-1; j++){
            int haveToSwap = 0;
            //checking even first
            if(a[j] % 2 != 0 && a[j+1] % 2 == 0){
                haveToSwap = 1;
            }
            //shorting even number
            else if(a[j] % 2 == 0 && a[j+1] % 2 == 0){
                if(a[j] > a[j+1])
                    haveToSwap = 1;
            }

            //shorting odd number
            else if(a[j] % 2 != 0 && a[j+1] % 2 != 0){
                if(a[j] > a[j+1])
                    haveToSwap = 1;
            }

            if(haveToSwap){
                int temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }
}

void shortingDesending(int a[], int n){
    int i,j;
    for( i =0; i<n-1; i++){
        for(j=0; j<n-i-1; j++){
            if(a[j] < a[j+1]){
                int temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }
}


//Searching
int binarySearch(int a[], int n, int target){
    int low = 0;
    int high = n-1;
    while(low<=high){
        int mid = low +(high-low)/2;

        if(a[mid] == target){
            return mid;
        }

        if(a[mid] < target){
            low = mid + 1;
        }

        else
            high = mid -1;
    }

    return -1;
}


