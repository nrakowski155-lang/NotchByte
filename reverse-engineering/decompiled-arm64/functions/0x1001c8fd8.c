// rea decompile_all
// name: FUN_1001c8fd8
// address: 0x1001c8fd8
// body: available
// range: 0x1001c8fd8-0x1001c91d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001c8fd8(uint *param_1,undefined8 param_2,uint param_3,long param_4)

{
  ulong uVar1;
  size_t sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined2 uVar6;
  uint uVar7;
  long lVar8;
  code *UNRECOVERED_JUMPTABLE;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  
  lVar8 = *(long *)(param_4 + 0x10);
  lVar9 = *(long *)(param_4 + 0x18);
  lVar10 = *(long *)(lVar8 + -8);
  uVar4 = *(uint *)(lVar10 + 0x54);
  lVar11 = *(long *)(lVar9 + -8);
  uVar5 = *(uint *)(lVar11 + 0x54);
  uVar3 = uVar5;
  if (uVar5 <= uVar4) {
    uVar3 = uVar4;
  }
  uVar12 = (ulong)*(byte *)(lVar11 + 0x50);
  uVar1 = *(long *)(lVar10 + 0x40) + uVar12;
  sVar2 = (uVar1 & (uVar12 ^ 0xffffffffffffffff)) + *(long *)(lVar11 + 0x40);
  uVar14 = (uint)sVar2;
  if (param_3 < uVar3 || param_3 - uVar3 == 0) {
    uVar16 = 0;
  }
  else if (uVar14 < 4) {
    uVar7 = ((param_3 - uVar3) + ~(-1 << (ulong)(uVar14 << 3 & 0x1f)) >> (ulong)(uVar14 << 3 & 0x1f)
            ) + 1;
    if (uVar7 >> 0x10 == 0) {
      uVar13 = 1;
      if (0xff < uVar7) {
        uVar13 = 2;
      }
      uVar16 = 0;
      if (1 < uVar7) {
        uVar16 = uVar13;
      }
    }
    else {
      uVar16 = 4;
    }
  }
  else {
    uVar16 = 1;
  }
  uVar7 = (uint)param_2;
  if (uVar3 < uVar7) {
    uVar7 = ~uVar3 + uVar7;
    if (uVar14 < 4) {
      iVar15 = (uVar7 >> (ulong)(uVar14 << 3 & 0x1f)) + 1;
      if (uVar14 != 0) {
        uVar3 = uVar7 & (-1 << (ulong)(uVar14 << 3 & 0x1f) ^ 0xffffffffU);
        _bzero(param_1,sVar2);
        uVar6 = (undefined2)uVar3;
        if (uVar14 == 3) {
          *(undefined2 *)param_1 = uVar6;
          *(char *)((long)param_1 + 2) = (char)(uVar3 >> 0x10);
        }
        else if (uVar14 == 2) {
          *(undefined2 *)param_1 = uVar6;
        }
        else {
          *(char *)param_1 = (char)uVar7;
        }
      }
    }
    else {
      _bzero(param_1,sVar2);
      *param_1 = uVar7;
      iVar15 = 1;
    }
    if (uVar16 < 2) {
      if (uVar16 != 0) {
        *(char *)((long)param_1 + sVar2) = (char)iVar15;
      }
    }
    else if (uVar16 == 2) {
      *(short *)((long)param_1 + sVar2) = (short)iVar15;
    }
    else {
      *(int *)((long)param_1 + sVar2) = iVar15;
    }
  }
  else {
    if (uVar16 < 2) {
      if (uVar16 != 0) {
        *(undefined1 *)((long)param_1 + sVar2) = 0;
      }
    }
    else if (uVar16 == 2) {
      *(undefined2 *)((long)param_1 + sVar2) = 0;
    }
    else {
      *(undefined4 *)((long)param_1 + sVar2) = 0;
    }
    if (uVar7 != 0) {
      if (uVar4 < uVar5) {
        UNRECOVERED_JUMPTABLE = *(code **)(lVar11 + 0x38);
        param_1 = (uint *)(uVar1 + (long)param_1 & ~uVar12);
        lVar8 = lVar9;
        uVar4 = uVar5;
      }
      else {
        UNRECOVERED_JUMPTABLE = *(code **)(lVar10 + 0x38);
      }
                    /* WARNING: Could not recover jumptable at 0x0001001c916c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1,param_2,uVar4,lVar8);
      return;
    }
  }
  return;
}

