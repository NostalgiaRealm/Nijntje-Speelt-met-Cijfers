
/* ==== FUN_004773ca @ 004773ca ==== 
 * signature: bool __register FUN_004773ca(int param_1, int param_2, char param_3)
 * body: 004773ca-004773cb
 */

bool FUN_004773ca(int param_1,int param_2,char param_3)

{
  int iVar1;
  undefined1 uStack_10;
  
  uStack_10 = true;
  if (param_2 != 0) {
    iVar1 = 0;
    while ((((-1 < iVar1 && (iVar1 < *(int *)(param_2 + 0xc))) &&
            (*(char *)(*(int *)PTR_DAT_00483a70 + 0x9c) == '\0')) &&
           (*(char *)(param_1 + 4) == '\0'))) {
      iVar1 = FUN_0047a308(param_2,iVar1);
    }
    uStack_10 = -1 < iVar1;
  }
  if ((*(char *)(param_1 + 4) != '\0') && (param_3 != '\0')) {
    if (*(short *)(param_1 + 10) != 0) {
      (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 0xc),param_1);
    }
    *(undefined1 *)(param_1 + 4) = 0;
  }
  return uStack_10;
}


