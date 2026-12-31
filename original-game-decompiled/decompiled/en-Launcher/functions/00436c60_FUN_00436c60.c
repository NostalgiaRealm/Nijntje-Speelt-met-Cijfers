
/* ==== FUN_00436c60 @ 00436c60 ==== 
 * signature: undefined __register FUN_00436c60(int param_1, uint * param_2)
 * body: 00436c60-00436cb4
 */

void FUN_00436c60(int param_1,uint *param_2)

{
  undefined *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar2;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  uint *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (uint *)0x0;
  uVar2 = 1;
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00436c30(param_1,(int *)&local_8);
  FUN_004045d4(local_8,param_2);
  if (!(bool)uVar2) {
    puVar1 = FUN_00404688((undefined *)param_2);
    FUN_00436c0c(param_1,puVar1);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00436cbc;
  pcStack_18 = (code *)0x436cb4;
  FUN_004041c8((int *)&local_8);
  return;
}


