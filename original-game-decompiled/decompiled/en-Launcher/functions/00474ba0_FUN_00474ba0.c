
/* ==== FUN_00474ba0 @ 00474ba0 ==== 
 * signature: undefined __register FUN_00474ba0(LPCSTR param_1, char param_2, int * param_3)
 * body: 00474ba0-00474bf6
 */

void FUN_00474ba0(LPCSTR param_1,char param_2,int *param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  LPCSTR local_8;
  
  pcStack_14 = (code *)0x474bb5;
  local_8 = param_1;
  FUN_00404678((int)param_1);
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  piVar2 = FUN_004041c8(param_3);
  cVar1 = FUN_00474a00(local_8,piVar2,param_2);
  if (cVar1 == '\0') {
    FUN_004041c8(param_3);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00474bfe;
  pcStack_18 = (code *)0x474bf6;
  FUN_004041c8((int *)&local_8);
  return;
}


