
/* ==== FUN_0043f0c5 @ 0043f0c5 ==== 
 * signature: int __register FUN_0043f0c5(int param_1)
 * body: 0043f0c5-0043f0c7
 */

int FUN_0043f0c5(int param_1)

{
  char cVar1;
  
  while( true ) {
    if (param_1 == 0) {
      return 0;
    }
    cVar1 = FUN_0043f15c(param_1);
    if (cVar1 != '\0') break;
    param_1 = *(int *)(param_1 + 0xc);
  }
  return param_1;
}


