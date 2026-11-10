// rea decompile_all
// name: FUN_100497e40
// address: 0x100497e40
// body: available
// range: 0x100497e40-0x1004980bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100497e40(uint *param_1,ulong param_2,uint param_3,long param_4)

{
  uint uVar1;
  size_t sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined2 uVar7;
  uint uVar8;
  IndexSet IVar9;
  uint uVar10;
  IndexSet IVar11;
  uint uVar12;
  code *UNRECOVERED_JUMPTABLE;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  
  IVar9 = Foundation::IndexSet::typeMetadataAccessor();
  lVar14 = *(long *)(IVar9.unknown + -8);
  uVar6 = *(uint *)(lVar14 + 0x54);
  uVar3 = 0;
  if (uVar6 != 0) {
    uVar3 = uVar6 - 1;
  }
  IVar11.unknown = *(undefined **)(param_4 + 0x10);
  lVar15 = *(long *)(IVar11.unknown + -8);
  uVar10 = *(uint *)(lVar15 + 0x54);
  uVar4 = uVar3;
  if (uVar3 <= uVar10) {
    uVar4 = uVar10;
  }
  uVar5 = uVar4;
  if (uVar4 < 0xff) {
    uVar5 = 0xfe;
  }
  uVar13 = (ulong)*(byte *)(lVar14 + 0x50);
  lVar16 = *(long *)(lVar14 + 0x40);
  if (uVar6 == 0) {
    lVar16 = lVar16 + 1;
  }
  uVar17 = (ulong)*(byte *)(lVar15 + 0x50);
  sVar2 = (*(long *)(lVar15 + 0x40) + uVar17 +
           (uVar17 + 1 + lVar16 + (uVar13 + 8 & (uVar13 ^ 0xffffffffffffffff)) &
           (uVar17 ^ 0xffffffffffffffff)) & (uVar17 ^ 0xffffffffffffffff)) +
          *(long *)(lVar15 + 0x40);
  uVar20 = (uint)sVar2;
  uVar18 = (uint)param_2;
  uVar8 = 0;
  if (uVar5 <= param_3 && param_3 - uVar5 != 0) {
    if (uVar20 < 4) {
      uVar1 = ((param_3 - uVar5) + ~(-1 << (ulong)(uVar20 << 3 & 0x1f)) >>
              (ulong)(uVar20 << 3 & 0x1f)) + 1;
      if (uVar1 >> 0x10 == 0) {
        uVar12 = 1;
        if (0xff < uVar1) {
          uVar12 = 2;
        }
        uVar8 = 0;
        if (1 < uVar1) {
          uVar8 = uVar12;
        }
      }
      else {
        uVar8 = 4;
      }
    }
    else {
      uVar8 = 1;
    }
  }
  if (uVar5 < uVar18) {
    uVar18 = ~uVar5 + uVar18;
    if (uVar20 < 4) {
      iVar19 = (uVar18 >> (ulong)(uVar20 << 3 & 0x1f)) + 1;
      if (uVar20 != 0) {
        uVar3 = uVar18 & (-1 << (ulong)(uVar20 << 3 & 0x1f) ^ 0xffffffffU);
        _bzero(param_1,sVar2);
        uVar7 = (undefined2)uVar3;
        if (uVar20 == 3) {
          *(undefined2 *)param_1 = uVar7;
          *(char *)((long)param_1 + 2) = (char)(uVar3 >> 0x10);
        }
        else if (uVar20 == 2) {
          *(undefined2 *)param_1 = uVar7;
        }
        else {
          *(char *)param_1 = (char)uVar18;
        }
      }
    }
    else {
      _bzero(param_1,sVar2);
      *param_1 = uVar18;
      iVar19 = 1;
    }
    if (uVar8 < 2) {
      if (uVar8 != 0) {
        *(char *)((long)param_1 + sVar2) = (char)iVar19;
      }
    }
    else if (uVar8 == 2) {
      *(short *)((long)param_1 + sVar2) = (short)iVar19;
    }
    else {
      *(int *)((long)param_1 + sVar2) = iVar19;
    }
  }
  else {
    if (uVar8 < 2) {
      if (uVar8 != 0) {
        *(undefined1 *)((long)param_1 + sVar2) = 0;
      }
    }
    else if (uVar8 == 2) {
      *(undefined2 *)((long)param_1 + sVar2) = 0;
    }
    else {
      *(undefined4 *)((long)param_1 + sVar2) = 0;
    }
    if (uVar18 != 0) {
      uVar13 = (long)param_1 + uVar13 + 8 & ~uVar13;
      if (uVar3 == uVar5) {
        UNRECOVERED_JUMPTABLE = *(code **)(lVar14 + 0x38);
        param_2 = (ulong)(uVar18 + 1);
        IVar11 = IVar9;
        uVar10 = uVar6;
      }
      else {
        if (uVar4 < 0xff) {
          *(char *)(uVar13 + lVar16) = (char)param_2 + '\x01';
          return;
        }
        UNRECOVERED_JUMPTABLE = *(code **)(lVar15 + 0x38);
        uVar13 = (ulong)((char *)(uVar13 + lVar16) + uVar17 + 1) & ~uVar17;
      }
                    /* WARNING: Could not recover jumptable at 0x000100498068. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(uVar13,param_2,uVar10,IVar11.unknown);
      return;
    }
  }
  return;
}

