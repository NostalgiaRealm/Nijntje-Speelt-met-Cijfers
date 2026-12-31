
/* ==== FUN_00424108 @ 00424108 ==== 
 * signature: undefined __register FUN_00424108(int param_1, int * param_2)
 * body: 00424108-004241c7
 */

void FUN_00424108(int param_1,int *param_2)

{
  int iVar1;
  HENHMETAFILE pHVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_84;
  code *pcStack_80;
  code *pcStack_7c;
  undefined4 local_6c [6];
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  UINT local_3c;
  BYTE *local_8;
  
  pcStack_7c = (code *)0x42411c;
  FUN_00424074(param_1);
  pcStack_7c = (code *)0x42412b;
  FUN_0041987c(param_2,local_6c,100);
  if (local_44 != 0x464d4520) {
    pcStack_7c = (code *)0x424139;
    FUN_00421c14();
  }
  pcStack_7c = (code *)0x424141;
  local_8 = (BYTE *)FUN_004026dc(local_3c);
  iVar1 = *(int *)(param_1 + 0x28);
  pcStack_80 = thunk_FUN_00403bcc;
  uStack_84 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_84;
  pcStack_7c = (code *)&stack0xfffffffc;
  FUN_00402910(local_6c,(undefined4 *)local_8,100);
  FUN_0041987c(param_2,local_8 + 100,local_3c - 100);
  pHVar2 = SetEnhMetaFileBits(local_3c,local_8);
  *(HENHMETAFILE *)(iVar1 + 8) = pHVar2;
  if (pHVar2 == (HENHMETAFILE)0x0) {
    FUN_00421c14();
  }
  *(undefined2 *)(iVar1 + 0x18) = 0;
  *(int *)(iVar1 + 0xc) = local_4c - local_54;
  *(int *)(iVar1 + 0x10) = local_48 - local_50;
  *(undefined1 *)(param_1 + 0x2c) = 1;
  *in_FS_OFFSET = uStack_84;
  pcStack_7c = FUN_004241cf;
  pcStack_80 = (code *)0x4241c7;
  FUN_004026fc((int)local_8);
  return;
}


