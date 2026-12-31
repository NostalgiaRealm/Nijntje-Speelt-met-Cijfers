
/* ==== FUN_0047dec4 @ 0047dec4 ==== 
 * signature: undefined __register FUN_0047dec4(undefined * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0047dec4-0047e012
 */

void FUN_0047dec4(undefined *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  char cVar3;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  int local_20;
  byte *local_1c;
  uint *local_18;
  char *local_14;
  undefined *local_10;
  char *local_c;
  undefined *local_8;
  
  local_c = (char *)0x0;
  local_10 = (undefined *)0x0;
  local_14 = (char *)0x0;
  local_18 = (uint *)0x0;
  local_1c = (byte *)0x0;
  local_20 = 0;
  pcStack_28 = (code *)0x47dedc;
  local_8 = param_1;
  FUN_00404678((int)param_1);
  cVar3 = '\x01';
  pcStack_2c = thunk_FUN_00403bcc;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_28 = (code *)&stack0xfffffffc;
  FUN_00408d7c(local_8,(int *)&local_c);
  FUN_00404260((int *)&local_14,*(int *)(*(int *)(param_4 + -4) + 0xc));
  FUN_004046e8((int)local_14,1,9,(int *)&local_1c);
  FUN_00408258(local_1c,(int *)&local_18);
  FUN_004045d4(local_18,(uint *)"SHORTCUT:");
  if (cVar3 != '\0') {
    FUN_00404728((int *)&local_14,1,9);
  }
  FUN_004759b0((undefined4 *)local_c,local_14,&local_20);
  FUN_00404260((int *)&local_c,local_20);
  uVar1 = FUN_00408ab0(local_c);
  if ((char)uVar1 == '\0') {
    FUN_0047d41c();
  }
  else {
    FUN_0047dbac(local_c,*(undefined4 **)(*(int *)(param_4 + -4) + 0x30),(int *)&local_10);
    if (cVar3 == '\0') {
      iVar2 = FUN_0047e4d0(*(undefined4 *)(param_4 + -4),local_c,local_10);
    }
    else {
      iVar2 = 0;
      cVar3 = FUN_0047e59c(*(undefined4 *)(param_4 + -4),local_c);
      if (cVar3 == '\0') {
        iVar2 = 1;
      }
    }
    if (iVar2 == 0) {
      if (*(char *)(*(int *)(param_4 + -4) + 8) != '\0') {
        FUN_0047d338(*(int *)(param_4 + -4));
      }
    }
    else {
      FUN_0042ba94((uint *)
                   "There was an unexpected error accessing the application you have selected.",1,4,
                   0);
    }
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_0047e01a;
  pcStack_2c = (code *)0x47e012;
  FUN_004041ec(&local_20,7);
  return;
}


