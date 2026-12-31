
/* ==== FUN_0041c4f4 @ 0041c4f4 ==== 
 * signature: undefined __register FUN_0041c4f4(int param_1, int param_2)
 * body: 0041c4f4-0041c570
 */

void FUN_0041c4f4(int param_1,int param_2)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  uint extraout_ECX;
  uint extraout_ECX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined4 local_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  byte *local_c;
  int local_8;
  
  puStack_1c = &stack0xfffffffc;
  puStack_28 = &stack0xfffffffc;
  local_c = (byte *)0x0;
  pcStack_20 = thunk_FUN_00403bcc;
  local_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_24;
  pcStack_2c = thunk_FUN_00403918;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  local_8 = param_1;
  uVar2 = FUN_0041c7b0(param_1,param_2,0);
  if ((char)uVar2 != '\v') {
    FUN_0041a84c();
  }
  iVar3 = FUN_004146ac(param_2);
  pcVar1 = (char *)**(undefined4 **)(iVar3 + 1);
  uVar2 = extraout_ECX;
  while (FUN_0041c5d4(local_8,(int *)&local_c,uVar2), local_c != (byte *)0x0) {
    FUN_0041a884(pcVar1,local_c);
    uVar2 = extraout_ECX_00;
  }
  *in_FS_OFFSET = uStack_30;
  FUN_0041c588();
  return;
}


