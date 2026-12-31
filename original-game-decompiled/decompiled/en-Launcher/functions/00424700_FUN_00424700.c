
/* ==== FUN_00424700 @ 00424700 ==== 
 * signature: undefined __register FUN_00424700(int param_1, int * param_2)
 * body: 00424700-0042477b;00424783-00424788
 */

void FUN_00424700(int param_1,int *param_2)

{
  UINT nSize;
  LPBYTE lpData;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    nSize = GetEnhMetaFileBits(*(HENHMETAFILE *)(*(int *)(param_1 + 0x28) + 8),0,(LPBYTE)0x0);
    if (nSize != 0) {
      lpData = (LPBYTE)FUN_004026dc(nSize);
      uVar1 = *in_FS_OFFSET;
      *in_FS_OFFSET = &stack0xffffffe0;
      GetEnhMetaFileBits(*(HENHMETAFILE *)(*(int *)(param_1 + 0x28) + 8),nSize,lpData);
      FUN_004198b4(param_2,lpData,nSize);
      *in_FS_OFFSET = uVar1;
      FUN_004026fc((int)lpData);
      return;
    }
  }
  return;
}


