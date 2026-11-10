// rea decompile_all
// name: FUN_1002d5330
// address: 0x1002d5330
// body: available
// range: 0x1002d5330-0x1002d564f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002d5330(long *param_1,int param_2,uint param_3,undefined4 *param_4)

{
  uint uVar1;
  long *plVar2;
  undefined4 *puVar3;
  long lVar4;
  ulong uVar5;
  
  plVar2 = param_1;
  FUN_1002d5650();
  if (param_2 < 0x11) {
    if (param_2 < 9) {
      if (param_2 == 0) {
        plVar2[0x4f] = 0;
        *(undefined4 *)(plVar2 + 0x51) = *(undefined4 *)(*param_1 + 0xc);
        plVar2[0x50] = (long)param_1 + 0x34;
        *(undefined8 *)((long)plVar2 + 0x28c) = 0xffffffff;
      }
      else if (param_2 == 8) {
        puVar3 = param_4;
        FUN_1002d5650();
        _memcpy(puVar3,plVar2,0x2a0);
        lVar4 = plVar2[0x50];
        if (lVar4 == (long)param_1 + 0x34) {
          *(undefined4 **)(puVar3 + 0xa0) = param_4 + 0xd;
        }
        else {
          FUN_1002fcbd4(lVar4,(long)(int)plVar2[0x51]);
          *(long *)(puVar3 + 0xa0) = lVar4;
        }
      }
    }
    else if (param_2 == 9) {
      if (0 < (int)param_3) {
        if ((0x10 < param_3) && ((int)plVar2[0x51] < (int)param_3)) {
          if (plVar2[0x50] != (long)param_1 + 0x34) {
            FUN_1002fc508();
          }
          uVar5 = (ulong)param_3;
          FUN_1002fc430();
          plVar2[0x50] = uVar5;
          if (uVar5 == 0) {
            return;
          }
        }
        *(uint *)(plVar2 + 0x51) = param_3;
      }
    }
    else if ((((param_2 == 0x10) && (0xffffffef < param_3 - 0x11)) &&
             (*(int *)((long)param_1 + 0x1c) != 0)) && (-1 < *(int *)((long)plVar2 + 0x28c))) {
      _memcpy(param_4,(void *)((long)param_1 + 0x44),(ulong)param_3);
    }
  }
  else if (param_2 < 0x13) {
    if (param_2 == 0x11) {
      if ((0xffffffef < param_3 - 0x11) && (*(int *)((long)param_1 + 0x1c) == 0)) {
        _memcpy((void *)((long)param_1 + 0x44),param_4,(ulong)param_3);
        *(uint *)((long)plVar2 + 0x28c) = param_3;
      }
    }
    else if (param_2 == 0x12) {
      if (param_3 == 0xffffffff) {
        if ((int)plVar2[0x51] != 0) {
          _memcpy((void *)plVar2[0x50],param_4,(long)(int)plVar2[0x51]);
        }
      }
      else {
        if ((int)param_3 < 4) {
          return;
        }
        if ((int)((int)plVar2[0x51] - param_3) < 8) {
          return;
        }
        _memcpy((void *)plVar2[0x50],param_4,(ulong)param_3);
        if (*(int *)((long)param_1 + 0x1c) != 0) {
          FUN_1002ec448(plVar2[0x50] + (ulong)param_3,(long)(int)plVar2[0x51] - (long)(int)param_3);
        }
      }
      *(undefined4 *)(plVar2 + 0x52) = 1;
    }
  }
  else {
    if (param_2 == 0x13) {
      if ((int)plVar2[0x52] == 0) {
        return;
      }
      if ((int)plVar2[0x4f] == 0) {
        return;
      }
      FUN_1002e92f4(plVar2,plVar2 + 0x30,plVar2[0x50],(long)(int)plVar2[0x51]);
      uVar1 = *(uint *)(plVar2 + 0x51);
      if ((((int)param_3 < 1) || ((int)uVar1 < (int)param_3)) && (param_3 = uVar1, uVar1 == 0)) {
        lVar4 = 0;
      }
      else {
        _memcpy(param_4,(void *)((plVar2[0x50] + (long)(int)uVar1) - (long)(int)param_3),
                (long)(int)param_3);
        lVar4 = (long)(int)plVar2[0x51];
      }
      uVar5 = *(ulong *)(plVar2[0x50] + lVar4 + -8);
      uVar5 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8;
      uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
      uVar5 = (uVar5 >> 0x20 | uVar5 << 0x20) + 1;
      uVar5 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8;
      uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
      *(ulong *)(plVar2[0x50] + lVar4 + -8) = uVar5 >> 0x20 | uVar5 << 0x20;
    }
    else {
      if (param_2 != 0x18) {
        if (param_2 != 0x19) {
          return;
        }
        *param_4 = (int)plVar2[0x51];
        return;
      }
      if ((int)plVar2[0x52] == 0) {
        return;
      }
      if ((int)plVar2[0x4f] == 0) {
        return;
      }
      if (*(int *)((long)param_1 + 0x1c) != 0) {
        return;
      }
      if (param_3 != 0) {
        _memcpy((void *)((plVar2[0x50] + (long)(int)plVar2[0x51]) - (long)(int)param_3),param_4,
                (long)(int)param_3);
      }
      FUN_1002e92f4(plVar2,plVar2 + 0x30,plVar2[0x50],(long)(int)plVar2[0x51]);
    }
    *(undefined4 *)((long)plVar2 + 0x27c) = 1;
  }
  return;
}

