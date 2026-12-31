
/* ==== FUN_0047e9b0 @ 0047e9b0 ==== 
 * signature: undefined __register FUN_0047e9b0(undefined4 * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0047e9b0-0047eb2f
 */

void FUN_0047e9b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  DWORD DVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 uStack_180;
  code *pcStack_17c;
  code *pcStack_178;
  undefined4 *local_170;
  LPCSTR local_16c;
  uint *local_168;
  undefined *local_164;
  WORD local_160 [4];
  byte local_158;
  uint *local_154;
  undefined4 *local_8;
  
  local_170 = (undefined4 *)0x0;
  local_16c = (LPCSTR)0x0;
  local_168 = (uint *)0x0;
  local_164 = (undefined *)0x0;
  pcStack_178 = (code *)0x47e9df;
  local_8 = param_1;
  FUN_00404678((int)param_1);
  pcStack_178 = (code *)0x47e9f0;
  FUN_00404b80((int)local_160,(int)&DAT_00407588);
  pcStack_17c = thunk_FUN_00403bcc;
  uStack_180 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_180;
  pcStack_178 = (code *)&stack0xfffffffc;
  FUN_004044d4((int *)&local_164,local_8,(undefined4 *)&DAT_0047eb48);
  DVar2 = FUN_00408c6c(local_164,0x3f,local_160);
  while (DVar2 == 0) {
    uVar3 = (local_158 & 0x10) == 0;
    if ((bool)uVar3) {
      FUN_00408258((byte *)local_154,(int *)&local_168);
      FUN_004045d4(local_168,*(uint **)(param_4 + -8));
      if ((bool)uVar3) {
        iVar5 = param_4;
        FUN_004044d4((int *)&local_16c,local_8,local_154);
        cVar1 = FUN_0047e8ac(local_16c,extraout_EDX,extraout_ECX,iVar5);
joined_r0x0047eae4:
        if (cVar1 != '\0') break;
      }
    }
    else {
      FUN_004045d4(local_154,(uint *)&DAT_0047eb54);
      if ((!(bool)uVar3) && (FUN_004045d4(local_154,(uint *)&DAT_0047eb60), !(bool)uVar3)) {
        puVar4 = &DAT_0047eb6c;
        FUN_00404548((int *)&local_170,3);
        cVar1 = FUN_0047e9b0(local_170,extraout_EDX_00,extraout_ECX_00,(int)puVar4);
        goto joined_r0x0047eae4;
      }
    }
    DVar2 = FUN_00408cbc(local_160);
  }
  *in_FS_OFFSET = uStack_180;
  pcStack_178 = FUN_0047eb37;
  pcStack_17c = (code *)0x47eb16;
  FUN_004041ec((int *)&local_170,4);
  pcStack_17c = (code *)0x47eb27;
  FUN_00404c50((int)local_160,(int)&DAT_00407588);
  pcStack_17c = (code *)0x47eb2f;
  FUN_004041c8((int *)&local_8);
  return;
}


