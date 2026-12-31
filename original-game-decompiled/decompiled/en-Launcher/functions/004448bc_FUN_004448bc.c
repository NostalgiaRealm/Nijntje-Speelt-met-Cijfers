
/* ==== FUN_004448bc @ 004448bc ==== 
 * signature: undefined __register FUN_004448bc(int * param_1, int param_2)
 * body: 004448bc-0044491b
 */

void FUN_004448bc(int *param_1,int param_2)

{
  IStream *pIVar1;
  IStream *pstm;
  HIMAGELIST p_Var2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  
  pcStack_28 = (code *)0x4448db;
  pIVar1 = (IStream *)FUN_0041e06c((int *)&PTR_FUN_00416008,'\x01',param_2,0);
  pcStack_28 = thunk_FUN_00403bcc;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pstm = pIVar1;
  if (pIVar1 != (IStream *)0x0) {
    pstm = pIVar1 + 5;
  }
  p_Var2 = ImageList_Read(pstm);
  FUN_00443a2c(param_1,p_Var2);
  *in_FS_OFFSET = uStack_2c;
  pcStack_28 = (code *)0x44491b;
  FUN_00403478((int *)pIVar1);
  return;
}


