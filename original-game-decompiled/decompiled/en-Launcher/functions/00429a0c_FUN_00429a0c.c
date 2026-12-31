
/* ==== FUN_00429a0c @ 00429a0c ==== 
 * signature: int __register FUN_00429a0c(void)
 * body: 00429a0c-00429a33
 */

int FUN_00429a0c(void)

{
  byte bVar1;
  int iVar2;
  
  if (DAT_00484970 != (code *)0x0) {
    iVar2 = (*DAT_00484970)();
    if (iVar2 != 0) {
      bVar1 = 1;
      goto LAB_00429a2c;
    }
  }
  bVar1 = 0;
LAB_00429a2c:
  return -(uint)bVar1;
}


