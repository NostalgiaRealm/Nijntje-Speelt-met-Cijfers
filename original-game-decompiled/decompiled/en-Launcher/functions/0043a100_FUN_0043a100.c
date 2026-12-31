
/* ==== FUN_0043a100 @ 0043a100 ==== 
 * signature: undefined __register FUN_0043a100(int param_1, int param_2)
 * body: 0043a100-0043a13b
 */

void FUN_0043a100(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x198);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = puVar1[2];
  }
  if (param_2 < iVar2) {
    FUN_00417a10(puVar1,param_2);
  }
  else {
    FUN_00417a10(*(undefined4 **)(param_1 + 0x19c),param_2 - iVar2);
  }
  return;
}


