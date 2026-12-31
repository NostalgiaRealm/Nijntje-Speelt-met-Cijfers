
/* ==== FUN_0045aa4c @ 0045aa4c ==== 
 * signature: undefined __register FUN_0045aa4c(int param_1)
 * body: 0045aa4c-0045aa92
 */

void FUN_0045aa4c(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,0,0x1c);
  *(undefined4 **)(param_1 + 0x1b4) = puVar1;
  *puVar1 = FUN_0045a964;
  puVar1[1] = FUN_0045aa10;
  puVar1[2] = FUN_0045a91c;
  puVar1[3] = FUN_0045a954;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 1;
  return;
}


