
/* ==== FUN_0041c8c0 @ 0041c8c0 ==== 
 * signature: undefined __register FUN_0041c8c0(int param_1, undefined4 param_2, uint param_3)
 * body: 0041c8c0-0041c8f6;0041c950-0041ca4e
 */

void FUN_0041c8c0(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int local_c;
  int local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_c = 0;
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  local_8 = param_1;
  uVar1 = FUN_0041c7b0(param_1,0,param_3);
  uVar1 = uVar1 & 0x7f;
  switch(uVar1) {
  case 1:
    FUN_0041c80c(uVar1,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    break;
  case 2:
    FUN_0041ccb8(local_8,1);
    break;
  case 3:
    FUN_0041ccb8(local_8,2);
    break;
  case 4:
    FUN_0041ccb8(local_8,4);
    break;
  case 5:
    FUN_0041ccb8(local_8,10);
    break;
  case 6:
  case 7:
    FUN_0041c5d4(local_8,&local_c,extraout_ECX);
    break;
  case 10:
    FUN_0041c834(1,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    break;
  case 0xb:
    FUN_0041c7c4(local_8,extraout_EDX,extraout_ECX);
    break;
  case 0xc:
    FUN_0041c834(1,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    break;
  case 0xe:
    FUN_0041c864(uVar1,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    break;
  case 0xf:
    FUN_0041ccb8(local_8,4);
    break;
  case 0x10:
    FUN_0041ccb8(local_8,8);
    break;
  case 0x11:
    FUN_0041ccb8(local_8,8);
    break;
  case 0x12:
    FUN_0041c834(2,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    break;
  case 0x13:
    FUN_0041ccb8(local_8,8);
    break;
  case 0x14:
    FUN_0041c834(1,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0041ca56;
  pcStack_14 = (code *)0x41ca4e;
  FUN_004041c8(&local_c);
  return;
}


