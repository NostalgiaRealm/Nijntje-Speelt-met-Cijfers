
/* ==== FUN_0041fcc4 @ 0041fcc4 ==== 
 * signature: undefined __register FUN_0041fcc4(int * param_1, char param_2)
 * body: 0041fcc4-0041fce5
 */

void FUN_0041fcc4(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  DeleteCriticalSection((LPCRITICAL_SECTION)(piVar1 + 2));
  if ('\0' < extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


