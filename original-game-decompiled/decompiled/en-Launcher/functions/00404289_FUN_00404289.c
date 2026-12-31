
/* ==== FUN_00404289 @ 00404289 ==== 
 * signature: undefined4 * __register FUN_00404289(int param_1)
 * body: 00404289-0040428b
 */

undefined4 * FUN_00404289(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  
  if (0 < param_1) {
    uVar1 = param_1 + 10U & 0xfffffffe;
    puVar2 = (undefined4 *)FUN_004026dc(uVar1);
    *(undefined2 *)((uVar1 - 2) + (int)puVar2) = 0;
    puVar2[1] = param_1;
    *puVar2 = 1;
    return puVar2 + 2;
  }
  return (undefined4 *)0x0;
}


