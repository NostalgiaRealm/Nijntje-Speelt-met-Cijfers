
/* ==== FUN_0040428c @ 0040428c ==== 
 * signature: undefined4 * __register FUN_0040428c(int param_1)
 * body: 0040428c-004042b6
 */

undefined4 * FUN_0040428c(int param_1)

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


