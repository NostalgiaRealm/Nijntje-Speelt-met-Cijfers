
/* ==== FUN_00450813 @ 00450813 ==== 
 * signature: undefined __register FUN_00450813(int param_1, char param_2)
 * body: 00450813-00450841
 */

void FUN_00450813(int param_1,char param_2)

{
  bool bVar1;
  
  bVar1 = FUN_00450808(param_1);
  if (((bool)param_2 != bVar1) && (*(undefined4 *)(param_1 + 0x25c) = 0, param_2 != '\0')) {
    *(undefined4 *)(param_1 + 0x25c) = *(undefined4 *)(DAT_00484be4 + 0x40);
  }
  return;
}


