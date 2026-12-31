
/* ==== FUN_00424789 @ 00424789 ==== 
 * signature: undefined __register FUN_00424789(int param_1, int * param_2)
 * body: 00424789-0042478b
 */

void FUN_00424789(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  UINT UVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar4;
  ushort auStack_26 [5];
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  ushort uStack_18;
  ushort uStack_12;
  HDC pHStack_10;
  UINT UStack_c;
  LPBYTE pBStack_8;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    return;
  }
  FUN_00402e8c((undefined4 *)auStack_26,0x16,0);
  iVar1 = *(int *)(param_1 + 0x28);
  auStack_26[0] = 0xcdd7;
  auStack_26[1] = 0x9ac6;
  uStack_18 = *(ushort *)(iVar1 + 0x18);
  if (uStack_18 == 0) {
    uStack_18 = 0x60;
  }
  iVar2 = MulDiv(*(int *)(iVar1 + 0xc),(uint)uStack_18,0x9ec);
  uStack_1c = (undefined2)iVar2;
  iVar2 = MulDiv(*(int *)(iVar1 + 0x10),(uint)uStack_18,0x9ec);
  uStack_1a = (undefined2)iVar2;
  uStack_12 = FUN_00422a64(auStack_26);
  pHStack_10 = GetDC((HWND)0x0);
  *in_FS_OFFSET = &stack0xffffffc4;
  UStack_c = GetWinMetaFileBits(*(HENHMETAFILE *)(iVar1 + 8),0,(LPBYTE)0x0,8,pHStack_10);
  pBStack_8 = (LPBYTE)FUN_004026dc(UStack_c);
  uVar4 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffb8;
  UVar3 = GetWinMetaFileBits(*(HENHMETAFILE *)(iVar1 + 8),UStack_c,pBStack_8,8,pHStack_10);
  if (UVar3 < UStack_c) {
    FUN_00421c74();
  }
  FUN_004198b4(param_2,auStack_26,0x16);
  FUN_004198b4(param_2,pBStack_8,UStack_c);
  *in_FS_OFFSET = uVar4;
  FUN_004026fc((int)pBStack_8);
  return;
}


