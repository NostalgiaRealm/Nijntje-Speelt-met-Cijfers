
/* ==== FUN_0044ed70 @ 0044ed70 ==== 
 * signature: undefined __register FUN_0044ed70(int * param_1, char param_2)
 * body: 0044ed70-0044ee39
 */

void FUN_0044ed70(int *param_1,char param_2)

{
  int iVar1;
  code *pcVar2;
  bool bVar3;
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  byte local_9;
  int *local_8;
  
  pcStack_10 = (code *)0x44ed7b;
  local_8 = FUN_00403804(param_1,param_2);
  local_9 = extraout_DL;
  if ((*(byte *)(local_8 + 7) & 8) == 0) {
    pcStack_10 = (code *)0x44ed96;
    (**(code **)(**(int **)PTR_DAT_00483bc0 + 0x14))();
  }
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  if ((char)local_8[0x8d] != '\0') {
    pcStack_10 = (code *)&stack0xfffffffc;
    (**(code **)(*local_8 + 0xd8))();
  }
  FUN_00451694((int)local_8,'\0');
  bVar3 = FUN_0043d6e4((int)local_8);
  if (bVar3) {
    (**(code **)(*local_8 + 0xac))();
  }
  FUN_00453ea8(DAT_00484be4,(int)local_8);
  FUN_00403478((int *)local_8[0x8e]);
  FUN_00403478((int *)local_8[0x90]);
  FUN_0040dc28(local_8 + 0xbc);
  FUN_0044e210(local_8,local_9 & 0xfc);
  pcVar2 = pcStack_10;
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0044ee41;
  iVar1 = **(int **)PTR_DAT_00483bc0;
  pcStack_14 = (code *)0x44ee39;
  (**(code **)(iVar1 + 0x18))(*(int **)PTR_DAT_00483bc0,iVar1,pcVar2);
  return;
}


