
/* ==== FUN_00475da8 @ 00475da8 ==== 
 * signature: undefined __register FUN_00475da8(int * param_1, char param_2)
 * body: 00475da8-00475dee
 */

void FUN_00475da8(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  FUN_00475e5c((int)piVar1,'\0');
  CloseHandle((HANDLE)piVar1[2]);
  FUN_00403468(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


