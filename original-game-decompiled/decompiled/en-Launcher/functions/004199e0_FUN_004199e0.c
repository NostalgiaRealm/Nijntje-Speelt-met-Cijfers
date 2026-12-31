
/* ==== FUN_004199e0 @ 004199e0 ==== 
 * signature: undefined __register FUN_004199e0(int param_1, int * param_2)
 * body: 004199e0-00419a2f
 */

void FUN_004199e0(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_1c;
  code *pcStackY_18;
  
  pcStackY_18 = (code *)0x4199fc;
  piVar1 = FUN_0041a194((int *)&PTR_FUN_00416150,'\x01',param_1,0x1000);
  pcStackY_18 = thunk_FUN_00403bcc;
  uStackY_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_1c;
  FUN_0041c1c8(piVar1,param_2);
  *in_FS_OFFSET = uStackY_1c;
  pcStackY_18 = (code *)0x419a2f;
  FUN_00403478(piVar1);
  return;
}


