
/* ==== FUN_004299d8 @ 004299d8 ==== 
 * signature: int __register FUN_004299d8(void)
 * body: 004299d8-00429a0b
 */

int FUN_004299d8(void)

{
  byte bVar1;
  int iVar2;
  
  if (DAT_0048496c != (code *)0x0) {
    iVar2 = (*DAT_0048496c)();
    if (iVar2 != 0) {
      bVar1 = 1;
      goto LAB_00429a04;
    }
  }
  bVar1 = 0;
LAB_00429a04:
  return -(uint)bVar1;
}


