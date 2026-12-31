
/* ==== FUN_004028f0 @ 004028f0 ==== 
 * signature: undefined4 __register FUN_004028f0(void)
 * body: 004028f0-0040290c
 */

undefined4 FUN_004028f0(void)

{
  undefined4 uVar1;
  LPVOID pvVar2;
  
  pvVar2 = FUN_00406348();
  uVar1 = *(undefined4 *)((int)pvVar2 + 4);
  pvVar2 = FUN_00406348();
  *(undefined4 *)((int)pvVar2 + 4) = 0;
  return uVar1;
}


