
/* ==== FUN_00427935 @ 00427935 ==== 
 * signature: undefined __register FUN_00427935(int * param_1, char param_2)
 * body: 00427935-00427937
 */

void FUN_00427935(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  FUN_00427b30();
  DeleteCriticalSection((LPCRITICAL_SECTION)(piVar1 + 2));
  if ('\0' < extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


