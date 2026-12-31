
/* ==== FUN_004664b4 @ 004664b4 ==== 
 * signature: undefined __register FUN_004664b4(int param_1)
 * body: 004664b4-00466506
 */

void FUN_004664b4(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x20);
  *(undefined4 **)(param_1 + 0x158) = puVar1;
  *puVar1 = FUN_00466258;
  puVar1[1] = FUN_00466298;
  puVar1[2] = FUN_00466370;
  puVar1[3] = FUN_00466430;
  puVar1[4] = FUN_0046643c;
  puVar1[5] = FUN_00466218;
  puVar1[6] = FUN_00466250;
  puVar1[7] = 0;
  return;
}


