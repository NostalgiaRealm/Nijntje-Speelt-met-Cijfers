
/* ==== FUN_0041fcc1 @ 0041fcc1 ==== 
 * signature: undefined __register FUN_0041fcc1(int * param_1, char param_2)
 * body: 0041fcc1-0041fcc3
 */

void FUN_0041fcc1(int *param_1,char param_2)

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


