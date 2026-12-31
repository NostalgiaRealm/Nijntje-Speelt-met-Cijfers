
/* ==== FUN_0040d210 @ 0040d210 ==== 
 * signature: undefined __register FUN_0040d210(void)
 * body: 0040d210-0040d4da
 */

void FUN_0040d210(void)

{
  LCID LVar1;
  uint uVar2;
  int iVar3;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  int extraout_ECX_06;
  int extraout_ECX_07;
  int extraout_ECX_08;
  undefined4 extraout_ECX_09;
  byte *unaff_EBX;
  undefined4 *in_FS_OFFSET;
  byte *local_44;
  byte *local_40;
  byte *local_3c;
  char *local_38;
  code *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  code *local_24;
  byte *pbVar4;
  byte *local_1c;
  code *local_18;
  undefined4 *local_14;
  undefined4 *local_c;
  code *local_8;
  
  local_14 = (undefined4 *)&stack0xfffffffc;
  iVar3 = 8;
  do {
    local_8 = (code *)0x0;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  local_18 = thunk_FUN_00403bcc;
  local_1c = (byte *)*in_FS_OFFSET;
  *in_FS_OFFSET = &local_1c;
  FUN_0040d09c();
  FUN_0040b974();
  if (DAT_00484750 != '\0') {
    FUN_0040bb4c();
  }
  LVar1 = GetThreadLocale();
  local_24 = (code *)0x40d25f;
  FUN_0040b8c4(LVar1,0x14,(undefined4 *)0x0,(int *)&local_14);
  FUN_0040421c(&DAT_00484684,local_14);
  local_24 = (code *)0x40d281;
  FUN_0040b8c4(LVar1,0x1b,(undefined4 *)&DAT_0040d4f0,(int *)&local_18);
  uVar2 = FUN_00408720((byte *)local_18,0,extraout_ECX);
  DAT_00484688 = (undefined1)uVar2;
  local_24 = (code *)0x40d2a5;
  FUN_0040b8c4(LVar1,0x1c,(undefined4 *)&DAT_0040d4f0,(int *)&local_1c);
  uVar2 = FUN_00408720(local_1c,0,extraout_ECX_00);
  DAT_00484689 = (undefined1)uVar2;
  uVar2 = FUN_0040b910(LVar1,0xf,CONCAT31((int3)((uint)extraout_ECX_01 >> 8),0x2c));
  DAT_0048468a = (undefined1)uVar2;
  uVar2 = FUN_0040b910(LVar1,0xe,CONCAT31((int3)((uint)extraout_ECX_02 >> 8),0x2e));
  DAT_0048468b = (undefined1)uVar2;
  pbVar4 = &stack0xffffffe0;
  local_24 = (code *)0x40d2ef;
  FUN_0040b8c4(LVar1,0x19,(undefined4 *)&DAT_0040d4f0,(int *)pbVar4);
  uVar2 = FUN_00408720(pbVar4,0,extraout_ECX_03);
  DAT_0048468c = (undefined1)uVar2;
  uVar2 = FUN_0040b910(LVar1,0x1d,CONCAT31((int3)((uint)extraout_ECX_04 >> 8),0x2f));
  DAT_0048468d = (undefined1)uVar2;
  local_24 = (code *)0x40d326;
  FUN_0040b8c4(LVar1,0x1f,(undefined4 *)"m/d/yy",(int *)&local_28);
  FUN_0040bbfc(local_28,(int *)&local_24);
  FUN_0040421c(&DAT_00484690,(undefined4 *)local_24);
  local_24 = (code *)0x40d353;
  FUN_0040b8c4(LVar1,0x20,(undefined4 *)"mmmm d, yyyy",(int *)&local_30);
  FUN_0040bbfc(local_30,(int *)&local_2c);
  FUN_0040421c(&DAT_00484694,local_2c);
  uVar2 = FUN_0040b910(LVar1,0x1e,CONCAT31((int3)((uint)extraout_ECX_05 >> 8),0x3a));
  DAT_00484698 = (undefined1)uVar2;
  local_24 = (code *)0x40d393;
  FUN_0040b8c4(LVar1,0x28,(undefined4 *)&DAT_0040d524,(int *)&local_34);
  FUN_0040421c(&DAT_0048469c,(undefined4 *)local_34);
  local_24 = (code *)0x40d3b5;
  FUN_0040b8c4(LVar1,0x29,(undefined4 *)&DAT_0040d530,(int *)&local_38);
  FUN_0040421c(&DAT_004846a0,(undefined4 *)local_38);
  FUN_004041c8((int *)&local_c);
  FUN_004041c8((int *)&stack0xfffffff0);
  local_24 = (code *)0x40d3e7;
  FUN_0040b8c4(LVar1,0x25,(undefined4 *)&DAT_0040d4f0,(int *)&local_3c);
  uVar2 = FUN_00408720(local_3c,0,extraout_ECX_06);
  if (uVar2 == 0) {
    FUN_00404260((int *)&local_8,0x40d53c);
  }
  else {
    FUN_00404260((int *)&local_8,0x40d548);
  }
  local_24 = (code *)0x40d426;
  FUN_0040b8c4(LVar1,0x23,(undefined4 *)&DAT_0040d4f0,(int *)&local_40);
  uVar2 = FUN_00408720(local_40,0,extraout_ECX_07);
  if (uVar2 == 0) {
    local_24 = (code *)0x40d449;
    FUN_0040b8c4(LVar1,0x1005,(undefined4 *)&DAT_0040d4f0,(int *)&local_44);
    uVar2 = FUN_00408720(local_44,0,extraout_ECX_08);
    if (uVar2 == 0) {
      FUN_00404260((int *)&stack0xfffffff0,0x40d554);
    }
    else {
      FUN_00404260((int *)&local_c,0x40d564);
    }
  }
  local_24 = local_8;
  local_28 = (undefined4 *)&DAT_0040d574;
  local_30 = (undefined4 *)0x40d490;
  FUN_00404548(&DAT_004846a4,4);
  local_30 = local_c;
  local_34 = local_8;
  local_38 = ":mm:ss";
  local_40 = (byte *)0x40d4ad;
  local_3c = unaff_EBX;
  FUN_00404548(&DAT_004846a8,4);
  local_40 = (byte *)0x40d4bb;
  uVar2 = FUN_0040b910(LVar1,0xc,CONCAT31((int3)((uint)extraout_ECX_09 >> 8),0x2c));
  DAT_00484752 = (undefined1)uVar2;
  *in_FS_OFFSET = local_3c;
  local_34 = FUN_0040d4e2;
  local_38 = (char *)0x40d4da;
  FUN_004041ec((int *)&local_44,0x10);
  return;
}


