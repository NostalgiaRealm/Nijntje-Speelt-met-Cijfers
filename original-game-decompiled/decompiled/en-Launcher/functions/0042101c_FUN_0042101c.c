
/* ==== FUN_0042101c @ 0042101c ==== 
 * signature: undefined __register FUN_0042101c(int * param_1, int * param_2)
 * body: 0042101c-0042108e;004210b3-004210c2
 */

void FUN_0042101c(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x421037;
  uVar1 = FUN_00403604(param_2,(int)&PTR_FUN_0041f2a0);
  if ((char)uVar1 != '\0') {
    puStack_14 = (undefined1 *)0x421043;
    FUN_00420514((int)param_1);
    pcStack_18 = thunk_FUN_00403bcc;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    pcStack_20 = (code *)0x42105b;
    puStack_14 = &stack0xfffffffc;
    FUN_00420514((int)param_2);
    pcStack_24 = thunk_FUN_00403bcc;
    uStack_28 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_28;
    pcStack_20 = (code *)&stack0xfffffffc;
    FUN_0041ff0c(DAT_004848e4,param_1,(undefined4 *)param_2[4]);
    *in_FS_OFFSET = uStack_28;
    pcStack_20 = FUN_00421096;
    pcStack_24 = (code *)0x42108e;
    FUN_00420524((int)param_2);
    return;
  }
  puStack_14 = (undefined1 *)0x4210be;
  FUN_00417fb4(param_1,param_2);
  return;
}


