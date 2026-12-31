
/* ==== FUN_0040c176 @ 0040c176 ==== 
 * signature: undefined __register FUN_0040c176(int param_1, char param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5)
 * body: 0040c176-0040c177
 */

void FUN_0040c176(int param_1,char param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5
                 )

{
  undefined4 *extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar1;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 in_stack_ffffffd8;
  undefined4 in_stack_ffffffdc;
  byte *pbStack_c;
  undefined4 *puStack_8;
  
  puStack_8 = (undefined4 *)0x0;
  pbStack_c = (byte *)0x0;
  if (param_2 != '\0') {
    pcStack_2c = (code *)0x40c18e;
    param_1 = FUN_0040379c(param_1,param_2,param_3,in_stack_ffffffd8,in_stack_ffffffdc);
    param_3 = extraout_ECX;
  }
  pcStack_30 = thunk_FUN_00403bcc;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  ppuVar1 = &puStack_8;
  pcStack_2c = (code *)&stack0xfffffffc;
  FUN_004060dc(param_3,(int *)&pbStack_c);
  FUN_004096c4(pbStack_c,param_5,param_4,(int *)ppuVar1);
  FUN_0040421c((int *)(param_1 + 4),puStack_8);
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_0040c1eb;
  pcStack_30 = (code *)0x40c1e3;
  FUN_004041ec((int *)&pbStack_c,2);
  return;
}


