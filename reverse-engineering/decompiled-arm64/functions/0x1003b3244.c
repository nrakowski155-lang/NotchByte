// rea decompile_all
// name: FUN_1003b3244
// address: 0x1003b3244
// body: available
// range: 0x1003b3244-0x1003b34af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003b3244(uint *param_1,undefined8 param_2,uint param_3,long param_4)

{
  size_t sVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined2 uVar6;
  Date DVar7;
  code *UNRECOVERED_JUMPTABLE;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined *puVar16;
  uint uVar17;
  long lVar18;
  
  puVar16 = *(undefined **)(param_4 + 0x10);
  lVar18 = *(long *)(puVar16 + -8);
  uVar4 = *(uint *)(lVar18 + 0x54);
  DVar7 = Foundation::Date::typeMetadataAccessor();
  lVar8 = *(long *)(DVar7.unknown + -8);
  uVar5 = *(uint *)(lVar8 + 0x54);
  uVar2 = uVar4;
  if (uVar4 <= uVar5) {
    uVar2 = uVar5;
  }
  uVar3 = uVar2;
  if (uVar2 < 0xff) {
    uVar3 = 0xfe;
  }
  uVar11 = (ulong)*(byte *)(lVar18 + 0x50);
  lVar9 = *(long *)(lVar18 + 0x40);
  uVar10 = (ulong)*(byte *)(lVar8 + 0x50);
  sVar1 = *(long *)(lVar8 + 0x40) +
          (uVar10 + 0x10 +
           ((uVar11 + 1 & (uVar11 ^ 0xffffffffffffffff)) + lVar9 & 0xfffffffffffffff8) &
          (uVar10 ^ 0xffffffffffffffff)) + 1;
  uVar13 = (uint)sVar1;
  if (param_3 < uVar3 || param_3 - uVar3 == 0) {
    uVar17 = 0;
  }
  else if (uVar13 < 4) {
    uVar14 = ((param_3 - uVar3) + ~(-1 << (ulong)(uVar13 << 3 & 0x1f)) >>
             (ulong)(uVar13 << 3 & 0x1f)) + 1;
    if (uVar14 >> 0x10 == 0) {
      uVar12 = 1;
      if (0xff < uVar14) {
        uVar12 = 2;
      }
      uVar17 = 0;
      if (1 < uVar14) {
        uVar17 = uVar12;
      }
    }
    else {
      uVar17 = 4;
    }
  }
  else {
    uVar17 = 1;
  }
  uVar14 = (uint)param_2;
  if (uVar3 < uVar14) {
    uVar14 = ~uVar3 + uVar14;
    if (uVar13 < 4) {
      iVar15 = (uVar14 >> (ulong)(uVar13 << 3 & 0x1f)) + 1;
      if (uVar13 != 0) {
        uVar2 = uVar14 & (-1 << (ulong)(uVar13 << 3 & 0x1f) ^ 0xffffffffU);
        _bzero(param_1,sVar1);
        uVar6 = (undefined2)uVar2;
        if (uVar13 == 3) {
          *(undefined2 *)param_1 = uVar6;
          *(char *)((long)param_1 + 2) = (char)(uVar2 >> 0x10);
        }
        else if (uVar13 == 2) {
          *(undefined2 *)param_1 = uVar6;
        }
        else {
          *(char *)param_1 = (char)uVar14;
        }
      }
    }
    else {
      _bzero(param_1,sVar1);
      *param_1 = uVar14;
      iVar15 = 1;
    }
    if (uVar17 < 2) {
      if (uVar17 != 0) {
        *(char *)((long)param_1 + sVar1) = (char)iVar15;
      }
    }
    else if (uVar17 == 2) {
      *(short *)((long)param_1 + sVar1) = (short)iVar15;
    }
    else {
      *(int *)((long)param_1 + sVar1) = iVar15;
    }
  }
  else {
    if (uVar17 < 2) {
      if (uVar17 != 0) {
        *(undefined1 *)((long)param_1 + sVar1) = 0;
      }
    }
    else if (uVar17 == 2) {
      *(undefined2 *)((long)param_1 + sVar1) = 0;
    }
    else {
      *(undefined4 *)((long)param_1 + sVar1) = 0;
    }
    if (uVar14 != 0) {
      if (0xfe < uVar2) {
        uVar11 = (long)param_1 + uVar11 + 1 & ~uVar11;
        if (uVar4 == uVar3) {
          UNRECOVERED_JUMPTABLE = *(code **)(lVar18 + 0x38);
          DVar7.unknown = puVar16;
          uVar5 = uVar4;
        }
        else {
          UNRECOVERED_JUMPTABLE = *(code **)(lVar8 + 0x38);
          uVar11 = uVar10 + 0x10 + (uVar11 + lVar9 & 0xfffffffffffffff8) & ~uVar10;
        }
                    /* WARNING: Could not recover jumptable at 0x0001003b3454. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(uVar11,param_2,uVar5,DVar7.unknown);
        return;
      }
      *(char *)param_1 = (char)param_2 + '\x01';
    }
  }
  return;
}

