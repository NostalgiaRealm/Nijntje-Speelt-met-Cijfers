
/* ==== FUN_00438d16 @ 00438d16 ==== 
 * signature: undefined __register FUN_00438d16(int * param_1, int * param_2)
 * body: 00438d16-00438d17
 */

void FUN_00438d16(int *param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  uint *puStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  puStack_8 = (uint *)0x0;
  pcStack_1c = thunk_FUN_00403bcc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  uVar2 = FUN_00403604(param_2,(int)&PTR_FUN_004426ec);
  if ((char)uVar2 == '\0') {
    FUN_00418098(param_1,param_2);
  }
  else {
    cVar1 = (**(code **)(*param_1 + 0x50))();
    FUN_0044318c(param_2,cVar1);
    FUN_004432c4(param_2,(uint *)param_1[0x20]);
    FUN_00436c30((int)param_1,(int *)&puStack_8);
    FUN_00443024(param_2,puStack_8);
    FUN_004433e4(param_2,CONCAT31((int3)((uint)extraout_EDX >> 8),
                                  *(undefined1 *)((int)param_1 + 0x57)));
    (**(code **)(*param_2 + 0x34))();
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00438dbb;
  pcStack_1c = (code *)0x438db3;
  FUN_004041c8((int *)&puStack_8);
  return;
}


