
/* ==== FUN_0041b564 @ 0041b564 ==== 
 * signature: undefined __register FUN_0041b564(int * param_1, int * param_2, uint param_3)
 * body: 0041b564-0041b5be;0041b5c6-0041b5d3
 */

void FUN_0041b564(int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  if (param_1[0xc] == 0) {
    puStack_10 = (undefined1 *)0x41b583;
    iVar1 = FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',param_3);
    param_1[0xc] = iVar1;
    pcStack_14 = thunk_FUN_00403bcc;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    FUN_0041b5d4(param_1,param_2,extraout_ECX);
    FUN_0041ab24(param_1);
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x41b5d0;
    pcStack_14 = (code *)0x41b5be;
    FUN_0041ac68((int)param_1);
    return;
  }
  puStack_10 = (undefined1 *)0x41b5d0;
  FUN_0041b5d4(param_1,param_2,param_3);
  return;
}


