
/* ==== FUN_004554c0 @ 004554c0 ==== 
 * signature: undefined __register FUN_004554c0(int param_1, int * param_2)
 * body: 004554c0-00455563;004555b8-00455b79
 */

/* WARNING: Heritage AFTER dead removal. Example location: EAX : 0x004558f5 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Exceeded maximum restarts with more pending */

void FUN_004554c0(int param_1,int *param_2)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  LRESULT LVar4;
  FARPROC pFVar5;
  DWORD DVar6;
  HWND pHVar7;
  BOOL BVar8;
  HWND hWnd;
  undefined4 uVar9;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  int iVar10;
  int iVar11;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = &stack0xfffffffc;
  pcStack_20 = thunk_FUN_00403918;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  param_2[3] = 0;
  iVar10 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
  if (-1 < iVar10 + -1) {
    iVar11 = 0;
    puStack_1c = &stack0xfffffffc;
    do {
      puVar3 = (undefined4 *)FUN_00417a10(*(undefined4 **)(param_1 + 0xa8),iVar11);
      (*(code *)*puVar3)(puVar3[1],param_2);
      if ((char)puVar3 != '\0') {
        *in_FS_OFFSET = uStack_24;
        FUN_00455b8f();
        return;
      }
      iVar11 = iVar11 + 1;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  FUN_00455374(param_1,param_2);
  iVar10 = *param_2;
  if (iVar10 < 0x54) {
    if (iVar10 == 0x53) {
LAB_00455a8f:
      FUN_00456688(param_1,CONCAT22((short)((uint)param_2 >> 0x10),(short)param_2[1]),param_2[2]);
      goto LAB_00455b70;
    }
    if (iVar10 < 0x17) {
      if (iVar10 == 0x16) {
        if (param_2[1] != 0) {
          *(undefined1 *)(param_1 + 0x9c) = 1;
        }
        goto LAB_00455b70;
      }
      switch(iVar10) {
      case 0:
        FUN_0041d3d4(0);
        break;
      default:
        goto switchD_0045555d_caseD_1;
      case 7:
        PostMessageA(*(HWND *)(param_1 + 0x30),0xb01a,0,0);
        FUN_00455438();
        break;
      case 10:
        if (param_2[1] == 0) {
          FUN_00455438();
          if (*(int *)(param_1 + 0xac) == 0) {
            uVar9 = FUN_0044d1a8(*(undefined4 *)(param_1 + 0x30));
            *(undefined4 *)(param_1 + 0xac) = uVar9;
          }
          FUN_004552d0(param_1);
        }
        else {
          FUN_004552d8(param_1);
          if (*(undefined4 **)(param_1 + 0xac) != (undefined4 *)0x0) {
            FUN_0044d25c(*(undefined4 **)(param_1 + 0xac));
            *(undefined4 *)(param_1 + 0xac) = 0;
          }
          FUN_00455438();
        }
        break;
      case 0xf:
        BVar8 = IsIconic(*(HWND *)(param_1 + 0x30));
        if (BVar8 == 0) {
          FUN_00455438();
        }
        else {
          FUN_00455474();
        }
        break;
      case 0x10:
        if (*(int **)(param_1 + 0x44) != (int *)0x0) {
          FUN_00452b78(*(int **)(param_1 + 0x44),extraout_EDX,extraout_ECX);
        }
        break;
      case 0x14:
        *param_2 = 0x27;
        FUN_00455438();
      }
      goto LAB_00455b70;
    }
    if (iVar10 < 0x1e) {
      if (iVar10 == 0x1d) {
        FUN_00454978(DAT_00484be4);
        FUN_00455438();
        goto LAB_00455b70;
      }
      if (iVar10 == 0x1a) {
        FUN_00441c60(*(int *)PTR_DAT_00483b94,param_2[1]);
        FUN_004553cc(param_1,(int)param_2);
        FUN_00455438();
        goto LAB_00455b70;
      }
      if (iVar10 == 0x1c) {
        FUN_00455438();
        *(char *)(param_1 + 0x9d) = '\x01' - (param_2[1] == 0);
        if (param_2[1] == 0) {
          FUN_004552c8(param_1);
          PostMessageA(*(HWND *)(param_1 + 0x30),0xb001,0,0);
        }
        else {
          FUN_004552d8(param_1);
          PostMessageA(*(HWND *)(param_1 + 0x30),0xb000,0,0);
        }
        goto LAB_00455b70;
      }
    }
    else {
      if (iVar10 == 0x37) {
        iVar10 = FUN_00455bc4(param_1,extraout_EDX,extraout_ECX);
        param_2[3] = iVar10;
        goto LAB_00455b70;
      }
      if (iVar10 == 0x4a) {
        if ((*(int *)param_2[2] == -0x21acbbac) && (*(char *)(param_1 + 0x9e) != '\0')) {
          if (*(int *)(param_1 + 0xa0) == 0) {
            iVar10 = FUN_0040dcf4("vcltest3.dll",0x8000);
            *(int *)(param_1 + 0xa0) = iVar10;
            if (iVar10 == 0) {
              DVar6 = GetLastError();
              param_2[3] = DVar6;
              *(undefined4 *)(param_1 + 0xa0) = 0;
            }
            else {
              param_2[3] = 0;
              pFVar5 = GetProcAddress(*(HMODULE *)(param_1 + 0xa0),"RegisterAutomation");
              if (pFVar5 != (FARPROC)0x0) {
                (*pFVar5)(pFVar5,param_2);
              }
            }
          }
          else {
            param_2[3] = 0;
          }
        }
        goto LAB_00455b70;
      }
    }
  }
  else if (iVar10 < 0xb018) {
    if (iVar10 == 0xb017) {
      piVar1 = *(int **)(param_1 + 0x44);
      if ((piVar1 != (int *)0x0) && (iVar10 = FUN_0043d40c(piVar1), iVar10 != 0)) {
        pHVar7 = (HWND)FUN_0043d40c(piVar1);
        BVar8 = IsWindowEnabled(pHVar7);
        if (BVar8 != 0) {
          pHVar7 = (HWND)FUN_0043d40c(piVar1);
          BVar8 = IsWindowVisible(pHVar7);
          if (BVar8 != 0) {
            DAT_00482d20 = 0;
            pHVar7 = GetFocus();
            hWnd = (HWND)FUN_0043d40c(piVar1);
            SetFocus(hWnd);
            FUN_00437dd8((int)piVar1,0x112,param_2[1],param_2[2]);
            SetFocus(pHVar7);
            DAT_00482d20 = 1;
            param_2[3] = 1;
          }
        }
      }
      goto LAB_00455b70;
    }
    if (iVar10 < 0xb001) {
      if (iVar10 == 0xb000) {
        if (*(short *)(param_1 + 0x112) != 0) {
          (**(code **)(param_1 + 0x110))(*(undefined4 *)(param_1 + 0x114),param_1);
        }
        goto LAB_00455b70;
      }
      if (iVar10 == 0x112) {
        if ((param_2[1] & 0xfff0U) == 0xf020) {
          FUN_00455be0(param_1);
        }
        else if ((param_2[1] & 0xfff0U) == 0xf120) {
          FUN_00455c90(param_1);
        }
        else {
          FUN_00455438();
        }
        goto LAB_00455b70;
      }
      if (iVar10 - 0x132U < 7) {
        LVar4 = SendMessageA((HWND)param_2[2],iVar10 + 0xbc00,param_2[1],(LPARAM)param_2[2]);
        param_2[3] = LVar4;
        goto LAB_00455b70;
      }
      if (iVar10 - 0x132U == 0x1e8) {
        iVar10 = FUN_0042e6a0();
        uVar9 = FUN_0042e780(iVar10);
        if ((char)uVar9 != '\0') {
          puVar3 = (undefined4 *)FUN_0042e6a0();
          FUN_0042e7dc(puVar3);
        }
        goto LAB_00455b70;
      }
    }
    else {
      if (iVar10 == 0xb001) {
        if (*(short *)(param_1 + 0x10a) != 0) {
          (**(code **)(param_1 + 0x108))(*(undefined4 *)(param_1 + 0x10c),param_1);
        }
        goto LAB_00455b70;
      }
      if (iVar10 == 0xb016) {
        uVar9 = FUN_00456008(param_1,param_2,extraout_ECX);
        if ((char)uVar9 != '\0') {
          param_2[3] = 1;
        }
        goto LAB_00455b70;
      }
    }
  }
  else if (iVar10 < 0xb021) {
    if (iVar10 == 0xb020) {
      if (param_2[1] == 0) {
        FUN_00456148(param_1,extraout_EDX,extraout_ECX,*(undefined4 *)param_2[2],
                     ((undefined4 *)param_2[2])[1]);
      }
      else {
        FUN_004561a4(param_1,extraout_EDX,extraout_ECX,*(int *)param_2[2],((int *)param_2[2])[1]);
      }
      goto LAB_00455b70;
    }
    if (iVar10 == 0xb01a) {
      BVar8 = IsIconic(*(HWND *)(param_1 + 0x30));
      if (((BVar8 == 0) && (pHVar7 = GetFocus(), pHVar7 == *(HWND *)(param_1 + 0x30))) &&
         (pHVar7 = (HWND)FUN_0044d2f8(0), pHVar7 != (HWND)0x0)) {
        SetFocus(pHVar7);
      }
      goto LAB_00455b70;
    }
    if (iVar10 == 0xb01f) goto LAB_00455a8f;
  }
  else {
    if (iVar10 == 0xb031) {
      if (param_2[1] == 1) {
        param_2[3] = *(int *)(param_1 + 0xb0);
      }
      else {
        *(int *)(param_1 + 0xb0) = param_2[2];
      }
      goto LAB_00455b70;
    }
    if (iVar10 - 0xb03fU < 2) {
      bVar2 = FUN_004575c4(param_1,iVar10,(int *)param_2[2]);
      param_2[3] = bVar2 & 0x7f;
      goto LAB_00455b70;
    }
  }
switchD_0045555d_caseD_1:
  FUN_00455438();
LAB_00455b70:
  *in_FS_OFFSET = uStack_24;
  FUN_00455b8f();
  return;
}


