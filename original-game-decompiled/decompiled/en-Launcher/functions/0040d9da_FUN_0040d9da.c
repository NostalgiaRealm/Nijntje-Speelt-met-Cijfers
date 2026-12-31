
/* ==== FUN_0040d9da @ 0040d9da ==== 
 * signature: undefined __register FUN_0040d9da(int * param_1, char param_2)
 * body: 0040d9da-0040d9db
 */

void FUN_0040d9da(int *param_1,char param_2)

{
  int *piVar1;
  int extraout_ECX;
  undefined4 extraout_EDX;
  
  piVar1 = FUN_00403804(param_1,param_2);
  FUN_0040da68((int)piVar1,extraout_EDX,extraout_ECX);
  FUN_00403468(piVar1,(byte)extraout_EDX & 0xfc);
  CloseHandle((HANDLE)piVar1[4]);
  CloseHandle((HANDLE)piVar1[5]);
  FUN_00403478((int *)piVar1[8]);
  if ('\0' < (char)(byte)extraout_EDX) {
    FUN_004037ec(piVar1);
  }
  return;
}


