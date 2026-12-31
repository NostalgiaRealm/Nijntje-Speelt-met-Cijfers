
/* ==== FUN_0040a33a @ 0040a33a ==== 
 * signature: undefined __register FUN_0040a33a(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0040a33a-0040a33b
 */

void FUN_0040a33a(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 extraout_ECX;
  undefined4 uStack_24;
  undefined1 uStack_20;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  byte abStack_14 [16];
  
  uStack_20 = 0;
  uStack_18 = 0;
  uStack_24 = param_2;
  uStack_1c = param_1;
  uVar1 = FUN_004092cc(abStack_14,(byte *)0x10,&DAT_00482184,1,&uStack_24,4);
  FUN_0040a2d8((undefined4 *)abStack_14,uVar1,extraout_ECX,param_4);
  return;
}


