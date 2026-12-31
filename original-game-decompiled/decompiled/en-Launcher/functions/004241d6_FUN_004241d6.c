
/* ==== FUN_004241d6 @ 004241d6 ==== 
 * signature: undefined __register FUN_004241d6(int param_1, int * param_2, int param_3)
 * body: 004241d6-004241d7
 */

void FUN_004241d6(int param_1,int *param_2,int param_3)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  HENHMETAFILE pHVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_b4;
  code *pcStack_b0;
  code *pcStack_ac;
  undefined1 auStack_9a [104];
  LONG LStack_32;
  LONG LStack_2e;
  undefined4 uStack_2a;
  int iStack_26;
  short sStack_20;
  short sStack_1e;
  short sStack_1c;
  short sStack_1a;
  ushort uStack_18;
  ushort uStack_12;
  BYTE *pBStack_10;
  UINT UStack_c;
  int *piStack_8;
  
  pcStack_ac = (code *)0x4241f3;
  UStack_c = param_3;
  piStack_8 = param_2;
  FUN_00424074(param_1);
  pcStack_ac = (code *)0x424203;
  (**(code **)(*piStack_8 + 0xc))(piStack_8,&iStack_26,0x16);
  if (iStack_26 == -0x65393229) {
    pcStack_ac = (code *)0x424214;
    uVar2 = FUN_00422a64((ushort *)&iStack_26);
    if (uVar2 == uStack_12) goto LAB_0042421f;
  }
  pcStack_ac = (code *)0x42421f;
  FUN_00421c14();
LAB_0042421f:
  UStack_c = UStack_c - 0x16;
  pcStack_ac = (code *)0x42422b;
  pBStack_10 = (BYTE *)FUN_004026dc(UStack_c);
  iVar1 = *(int *)(param_1 + 0x28);
  pcStack_b0 = thunk_FUN_00403bcc;
  uStack_b4 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_b4;
  pcStack_ac = (code *)&stack0xfffffffc;
  (**(code **)(*piStack_8 + 0xc))(piStack_8,pBStack_10,UStack_c);
  *(ushort *)(*(int *)(param_1 + 0x28) + 0x18) = uStack_18;
  if (uStack_18 == 0) {
    uStack_18 = 0x60;
  }
  iVar3 = MulDiv((int)sStack_1c - (int)sStack_20,0x9ec,(uint)uStack_18);
  *(int *)(iVar1 + 0xc) = iVar3;
  iVar3 = MulDiv((int)sStack_1a - (int)sStack_1e,0x9ec,(uint)uStack_18);
  *(int *)(iVar1 + 0x10) = iVar3;
  auStack_9a._100_4_ = 8;
  LStack_32 = 0;
  LStack_2e = 0;
  uStack_2a = 0;
  pHVar4 = SetWinMetaFileBits(UStack_c,pBStack_10,(HDC)0x0,(METAFILEPICT *)(auStack_9a + 100));
  *(HENHMETAFILE *)(iVar1 + 8) = pHVar4;
  if (pHVar4 == (HENHMETAFILE)0x0) {
    FUN_00421c14();
  }
  GetEnhMetaFileHeader(*(HENHMETAFILE *)(iVar1 + 8),100,(LPENHMETAHEADER)auStack_9a);
  auStack_9a._100_4_ = 8;
  LStack_32 = auStack_9a._32_4_;
  LStack_2e = auStack_9a._36_4_;
  uStack_2a = 0;
  DeleteEnhMetaFile(*(HENHMETAFILE *)(iVar1 + 8));
  pHVar4 = SetWinMetaFileBits(UStack_c,pBStack_10,(HDC)0x0,(METAFILEPICT *)(auStack_9a + 100));
  *(HENHMETAFILE *)(iVar1 + 8) = pHVar4;
  if (pHVar4 == (HENHMETAFILE)0x0) {
    FUN_00421c14();
  }
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *in_FS_OFFSET = uStack_b4;
  pcStack_ac = FUN_0042434e;
  pcStack_b0 = (code *)0x424346;
  FUN_004026fc((int)pBStack_10);
  return;
}


