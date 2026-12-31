
/* ==== FUN_00452058 @ 00452058 ==== 
 * signature: undefined __register FUN_00452058(int * param_1, int param_2)
 * body: 00452058-00452080
 */

void FUN_00452058(int *param_1,int param_2)

{
  if (*(short *)(param_2 + 8) != 0) {
    SetFocus(*(HWND *)(param_2 + 4));
    return;
  }
  FUN_0043d914(param_1,param_1[0x88],(uint)(*(int *)(param_2 + 4) == 0),1);
  return;
}


