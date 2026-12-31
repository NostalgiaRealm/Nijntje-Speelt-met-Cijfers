
/* ==== FUN_0043bfe5 @ 0043bfe5 ==== 
 * signature: undefined __register FUN_0043bfe5(int * param_1, char param_2, undefined4 param_3)
 * body: 0043bfe5-0043bfe7
 */

void FUN_0043bfe5(int *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int *piStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  piStack_8 = (int *)0x0;
  pcStack_1c = thunk_FUN_00403bcc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if ((param_2 != (char)param_1[0x6a]) &&
     (*(char *)(param_1 + 0x6a) = param_2, (*(byte *)(param_1 + 7) & 0x10) == 0)) {
    FUN_004348ec((int)param_1,param_2,param_3);
    if (param_2 == '\0') {
      FUN_00403478((int *)param_1[0x5e]);
      param_1[0x5e] = 0;
      FUN_00405c18(param_1 + 0x5f);
    }
    else {
      uVar2 = extraout_ECX;
      if (param_1[0x5e] == 0) {
        iVar1 = FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',extraout_ECX);
        param_1[0x5e] = iVar1;
        uVar2 = extraout_ECX_00;
      }
      FUN_00403674(param_1,&piStack_8,uVar2);
      FUN_00405c30(param_1 + 0x5f,piStack_8);
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0043c097;
  pcStack_1c = (code *)0x43c08f;
  FUN_00405c18((int *)&piStack_8);
  return;
}


