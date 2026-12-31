
/* ==== FUN_004043c0 @ 004043c0 ==== 
 * signature: undefined __register FUN_004043c0(int * param_1, char * param_2)
 * body: 004043c0-004043eb
 */

void FUN_004043c0(int *param_1,char *param_2)

{
  uint uVar1;
  char *pcVar2;
  
  uVar1 = 0;
  pcVar2 = param_2;
  if (param_2 != (char *)0x0) {
    for (; *pcVar2 != '\0'; pcVar2 = pcVar2 + 4) {
      if (pcVar2[1] == '\0') {
LAB_004043e1:
        pcVar2 = pcVar2 + 1;
        break;
      }
      if (pcVar2[2] == '\0') {
LAB_004043e0:
        pcVar2 = pcVar2 + 1;
        goto LAB_004043e1;
      }
      if (pcVar2[3] == '\0') {
        pcVar2 = pcVar2 + 1;
        goto LAB_004043e0;
      }
    }
    uVar1 = (int)pcVar2 - (int)param_2;
  }
  FUN_004042b8(param_1,(undefined4 *)param_2,uVar1);
  return;
}


