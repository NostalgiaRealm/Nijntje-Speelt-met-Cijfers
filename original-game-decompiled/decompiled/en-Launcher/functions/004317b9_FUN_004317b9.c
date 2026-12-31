
/* ==== FUN_004317b9 @ 004317b9 ==== 
 * signature: undefined __register FUN_004317b9(int param_1, char param_2, char * param_3, int param_4)
 * body: 004317b9-004317bb
 */

void FUN_004317b9(int param_1,char param_2,char *param_3,int param_4)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined1 auStack_1c [12];
  char cStack_10;
  undefined1 uStack_9;
  char *pcStack_8;
  
  pcStack_28 = (code *)0x4317d3;
  pcStack_8 = param_3;
  FUN_00404678((int)param_3);
  pcStack_2c = thunk_FUN_00403bcc;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  uStack_9 = 1;
  pcStack_28 = (code *)&stack0xfffffffc;
  FUN_004317a0((int)auStack_1c);
  if ((cStack_10 != '\0') && (param_2 == *(char *)(param_1 + 0x10))) {
    if (param_2 == '\0') {
      uStack_9 = param_4 != *(int *)(param_1 + 0x18);
    }
    else if (param_2 == '\x01') {
      iVar1 = FUN_004082d0(pcStack_8,*(char **)(param_1 + 0x14));
      uStack_9 = iVar1 != 0;
    }
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_00431839;
  pcStack_2c = (code *)0x431831;
  FUN_004041c8((int *)&pcStack_8);
  return;
}


