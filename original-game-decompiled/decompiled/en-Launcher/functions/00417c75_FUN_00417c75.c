
/* ==== FUN_00417c75 @ 00417c75 ==== 
 * signature: undefined __register FUN_00417c75(int * param_1, char param_2)
 * body: 00417c75-00417c77
 */

void FUN_00417c75(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  
  piVar1 = FUN_00403804(param_1,param_2);
  FUN_00417d7c((int)piVar1);
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  FUN_00403478((int *)piVar1[1]);
  FUN_00403468(piVar1,extraout_DL & 0xfc);
  *in_FS_OFFSET = uStackY_18;
  FUN_00417de0((int)piVar1);
  uStackY_18 = 0x417cd9;
  DeleteCriticalSection((LPCRITICAL_SECTION)(piVar1 + 2));
  return;
}


