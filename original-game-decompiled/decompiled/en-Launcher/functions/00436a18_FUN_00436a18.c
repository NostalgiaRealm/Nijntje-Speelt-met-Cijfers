
/* ==== FUN_00436a18 @ 00436a18 ==== 
 * signature: undefined __register FUN_00436a18(int * param_1, uint * param_2)
 * body: 00436a18-00436aad
 */

void FUN_00436a18(int *param_1,uint *param_2)

{
  int *piVar1;
  bool bVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar5;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  uint *local_c;
  uint *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = (uint *)0x0;
  pcStack_20 = thunk_FUN_00403bcc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcVar3 = (code *)&stack0xfffffffc;
  local_8 = param_2;
  if (((*(byte *)(param_1 + 0x14) & 0x20) != 0) &&
     (uVar5 = (*(byte *)(param_1 + 7) & 1) == 0, pcVar3 = (code *)&stack0xfffffffc, (bool)uVar5)) {
    FUN_00436c30((int)param_1,(int *)&local_c);
    FUN_004045d4((uint *)param_1[2],local_c);
    pcVar3 = pcStack_1c;
    if ((bool)uVar5) {
      piVar1 = (int *)param_1[1];
      if (piVar1 != (int *)0x0) {
        uVar4 = FUN_00403604(piVar1,(int)&PTR_FUN_00432b24);
        if (((char)uVar4 != '\0') && (pcVar3 = pcStack_1c, (*(byte *)(piVar1 + 7) & 1) != 0))
        goto LAB_00436a7a;
      }
      bVar2 = true;
      goto LAB_00436a80;
    }
  }
LAB_00436a7a:
  pcStack_1c = pcVar3;
  bVar2 = false;
LAB_00436a80:
  FUN_0041dacc(param_1,local_8);
  if (bVar2) {
    FUN_00436c60((int)param_1,local_8);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00436ab5;
  pcStack_20 = (code *)0x436aad;
  FUN_004041c8((int *)&local_c);
  return;
}


