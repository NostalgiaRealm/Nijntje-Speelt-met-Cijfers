
/* ==== FUN_0041ff0c @ 0041ff0c ==== 
 * signature: undefined __register FUN_0041ff0c(int param_1, int * param_2, undefined4 * param_3)
 * body: 0041ff0c-0041ff67
 */

void FUN_0041ff0c(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  
  pcStack_18 = (code *)0x41ff22;
  FUN_0041fce8(param_1);
  pcStack_1c = thunk_FUN_00403bcc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puVar1 = (undefined4 *)param_2[4];
  if (param_3 != puVar1) {
    param_3[1] = param_3[1] + 1;
    param_2[4] = (int)param_3;
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_00403674(param_2,extraout_EDX,extraout_ECX);
    FUN_0041fde4(param_1,puVar1);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0041ff6f;
  pcStack_1c = (code *)0x41ff67;
  FUN_0041fcf4(param_1);
  return;
}


