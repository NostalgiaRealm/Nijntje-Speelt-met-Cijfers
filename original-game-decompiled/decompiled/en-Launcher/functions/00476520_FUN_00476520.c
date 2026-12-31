
/* ==== FUN_00476520 @ 00476520 ==== 
 * signature: undefined __register FUN_00476520(char * param_1, int * param_2)
 * body: 00476520-00476598
 */

void FUN_00476520(char *param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  char *local_8;
  
  pcStack_14 = (code *)0x476533;
  local_8 = param_1;
  FUN_00404678((int)param_1);
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  do {
    iVar1 = FUN_004047cc("\\",local_8);
    if (0 < iVar1) {
      FUN_00404728((int *)&local_8,iVar1,1);
    }
  } while (iVar1 != 0);
  FUN_00404728((int *)&local_8,0x73,0x7fffffff);
  FUN_0040421c(param_2,(undefined4 *)local_8);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004765a0;
  pcStack_18 = (code *)0x476598;
  FUN_004041c8((int *)&local_8);
  return;
}


