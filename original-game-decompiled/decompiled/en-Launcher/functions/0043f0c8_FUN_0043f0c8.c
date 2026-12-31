
/* ==== FUN_0043f0c8 @ 0043f0c8 ==== 
 * signature: int __register FUN_0043f0c8(int param_1)
 * body: 0043f0c8-0043f0e2
 */

int FUN_0043f0c8(int param_1)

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


