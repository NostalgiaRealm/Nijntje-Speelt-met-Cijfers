
/* ==== FUN_00435a90 @ 00435a90 ==== 
 * signature: undefined __register FUN_00435a90(int param_1)
 * body: 00435a90-00435af6
 */

void FUN_00435a90(int param_1)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  uint *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (uint *)0x0;
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  cVar2 = FUN_00442ddc(param_1);
  if (cVar2 != '\0') {
    FUN_00436c30(*(int *)(param_1 + 0x18),(int *)&local_8);
    puVar1 = local_8;
    iVar3 = FUN_00403628(*(int **)(param_1 + 0x10),(int)&PTR_FUN_004426ec);
    FUN_004045d4(puVar1,*(uint **)(iVar3 + 100));
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00435afe;
  pcStack_14 = (code *)0x435af6;
  FUN_004041c8((int *)&local_8);
  return;
}


