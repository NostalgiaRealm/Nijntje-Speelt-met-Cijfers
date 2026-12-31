
/* ==== FUN_0043d3e5 @ 0043d3e5 ==== 
 * signature: undefined __register FUN_0043d3e5(int * param_1)
 * body: 0043d3e5-0043d3e7
 */

void FUN_0043d3e5(int *param_1)

{
  if (param_1[0x60] == 0) {
    if ((int *)param_1[0xc] != (int *)0x0) {
      FUN_0043d3e8((int *)param_1[0xc]);
    }
    (**(code **)(*param_1 + 0x94))();
  }
  return;
}


