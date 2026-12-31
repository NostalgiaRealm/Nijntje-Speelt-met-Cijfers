
/* ==== FUN_00450868 @ 00450868 ==== 
 * signature: undefined4 __register FUN_00450868(int param_1)
 * body: 00450868-0045087d
 */

undefined4 FUN_00450868(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xff000005;
  if (*(char *)(param_1 + 0x22f) == '\x02') {
    uVar1 = 0xff00000c;
  }
  return uVar1;
}


