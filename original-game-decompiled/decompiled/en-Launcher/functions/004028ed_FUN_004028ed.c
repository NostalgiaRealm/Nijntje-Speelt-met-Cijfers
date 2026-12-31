
/* ==== FUN_004028ed @ 004028ed ==== 
 * signature: undefined4 __register FUN_004028ed(void)
 * body: 004028ed-004028ef
 */

undefined4 FUN_004028ed(void)

{
  undefined4 uVar1;
  LPVOID pvVar2;
  
  pvVar2 = FUN_00406348();
  uVar1 = *(undefined4 *)((int)pvVar2 + 4);
  pvVar2 = FUN_00406348();
  *(undefined4 *)((int)pvVar2 + 4) = 0;
  return uVar1;
}


