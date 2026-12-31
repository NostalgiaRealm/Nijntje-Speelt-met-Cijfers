
/* ==== FUN_00438af8 @ 00438af8 ==== 
 * signature: undefined __register FUN_00438af8(int * param_1, int * param_2, char param_3)
 * body: 00438af8-00438be5
 */

void FUN_00438af8(int *param_1,int *param_2,char param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar4;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  uint *local_c;
  int local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_8 = 0;
  local_c = (uint *)0x0;
  pcStack_20 = thunk_FUN_00403bcc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  uVar2 = FUN_00403604(param_2,(int)&PTR_FUN_004426ec);
  if ((char)uVar2 == '\0') goto LAB_00438bcb;
  if (param_3 == '\0') {
LAB_00438b56:
    FUN_00436c60((int)param_1,(uint *)param_2[0x19]);
  }
  else {
    FUN_00436c30((int)param_1,&local_8);
    uVar4 = local_8 == 0;
    if ((bool)uVar4) goto LAB_00438b56;
    FUN_00436c30((int)param_1,(int *)&local_c);
    FUN_004045d4(local_c,(uint *)param_1[2]);
    if ((bool)uVar4) goto LAB_00438b56;
  }
  if (param_3 == '\0') {
LAB_00438b6f:
    (**(code **)(*param_1 + 100))(param_1,*(undefined1 *)((int)param_2 + 0x6a));
    uVar2 = extraout_ECX_00;
    uVar3 = extraout_EDX_00;
  }
  else {
    cVar1 = (**(code **)(*param_1 + 0x50))();
    uVar2 = extraout_ECX;
    uVar3 = extraout_EDX;
    if (cVar1 == '\x01') goto LAB_00438b6f;
  }
  if ((param_3 == '\0') || (param_1[0x20] == 0)) {
    FUN_0040421c(param_1 + 0x20,(undefined4 *)param_2[0x1f]);
    uVar2 = extraout_ECX_01;
    uVar3 = extraout_EDX_01;
  }
  if ((param_3 == '\0') || (*(char *)((int)param_1 + 0x57) == '\x01')) {
    FUN_00436b50(param_1,CONCAT31((int3)((uint)uVar3 >> 8),*(undefined1 *)((int)param_2 + 0x86)),
                 uVar2);
  }
  if ((param_3 == '\0') || (*(short *)((int)param_1 + 0x122) == 0)) {
    param_1[0x48] = param_2[0x10];
    param_1[0x49] = param_2[0x11];
  }
LAB_00438bcb:
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00438bed;
  pcStack_20 = (code *)0x438be5;
  FUN_004041ec((int *)&local_c,2);
  return;
}


