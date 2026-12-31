
/* ==== FUN_00474c04 @ 00474c04 ==== 
 * signature: undefined __register FUN_00474c04(LPCSTR param_1, int * param_2)
 * body: 00474c04-00474c45
 */

void FUN_00474c04(LPCSTR param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  LPCSTR local_8;
  
  pcStack_10 = (code *)0x474c16;
  local_8 = param_1;
  FUN_00404678((int)param_1);
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_00474ba0(local_8,'\0',param_2);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00474c4d;
  pcStack_14 = (code *)0x474c45;
  FUN_004041c8((int *)&local_8);
  return;
}


