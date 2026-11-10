// rea decompile_all
// name: thunk_FUN_10021c910
// address: 0x10021c90c
// body: available
// range: 0x10021c90c-0x10021c90f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_10021c910(uint *param_1,uint param_2,uint param_3,long param_4)

{
  uint uVar1;
  ulong uVar2;
  size_t sVar3;
  uint uVar4;
  size_t sVar5;
  uint uVar6;
  undefined2 uVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  
  lVar9 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_4 + 0x20),*(undefined8 *)(param_4 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar13 = *(long *)(lVar9 + -8);
  uVar12 = *(uint *)(lVar13 + 0x54);
  lVar11 = *(long *)(param_4 + 0x18);
  lVar14 = *(long *)(lVar11 + -8);
  uVar10 = *(uint *)(lVar14 + 0x54);
  uVar4 = uVar10;
  if (uVar10 <= uVar12) {
    uVar4 = uVar12;
  }
  uVar6 = 0;
  if (uVar4 != 0) {
    uVar6 = uVar4 - 1;
  }
  uVar15 = (ulong)*(byte *)(lVar14 + 0x50);
  uVar2 = *(long *)(lVar13 + 0x40) + uVar15;
  sVar3 = (uVar2 & (uVar15 ^ 0xffffffffffffffff)) + *(long *)(lVar14 + 0x40);
  sVar5 = sVar3;
  if (uVar4 == 0) {
    sVar5 = sVar3 + 1;
  }
  uVar17 = (uint)sVar5;
  uVar8 = 0;
  if (uVar6 <= param_3 && param_3 - uVar6 != 0) {
    if (uVar17 < 4) {
      uVar1 = ((param_3 - uVar6) + ~(-1 << (ulong)(uVar17 << 3 & 0x1f)) >>
              (ulong)(uVar17 << 3 & 0x1f)) + 1;
      if (uVar1 >> 0x10 == 0) {
        uVar16 = 1;
        if (0xff < uVar1) {
          uVar16 = 2;
        }
        uVar8 = 0;
        if (1 < uVar1) {
          uVar8 = uVar16;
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
  if (uVar6 < param_2) {
    param_2 = ~uVar6 + param_2;
    if (uVar17 < 4) {
      iVar18 = (param_2 >> (ulong)(uVar17 << 3 & 0x1f)) + 1;
      if (uVar17 != 0) {
        uVar4 = param_2 & (-1 << (ulong)(uVar17 << 3 & 0x1f) ^ 0xffffffffU);
        _bzero(param_1,sVar5);
        uVar7 = (undefined2)uVar4;
        if (uVar17 == 3) {
          *(undefined2 *)param_1 = uVar7;
          *(char *)((long)param_1 + 2) = (char)(uVar4 >> 0x10);
        }
        else if (uVar17 == 2) {
          *(undefined2 *)param_1 = uVar7;
        }
        else {
          *(char *)param_1 = (char)param_2;
        }
      }
    }
    else {
      _bzero(param_1,sVar5);
      *param_1 = param_2;
      iVar18 = 1;
    }
    if (uVar8 < 2) {
      if (uVar8 != 0) {
        *(char *)((long)param_1 + sVar5) = (char)iVar18;
      }
    }
    else if (uVar8 == 2) {
      *(short *)((long)param_1 + sVar5) = (short)iVar18;
    }
    else {
      *(int *)((long)param_1 + sVar5) = iVar18;
    }
  }
  else {
    if (uVar8 < 2) {
      if (uVar8 != 0) {
        *(undefined1 *)((long)param_1 + sVar5) = 0;
      }
    }
    else if (uVar8 == 2) {
      *(undefined2 *)((long)param_1 + sVar5) = 0;
    }
    else {
      *(undefined4 *)((long)param_1 + sVar5) = 0;
    }
    if ((param_2 != 0) && (1 < uVar4)) {
      if (param_2 < uVar4) {
        if (uVar12 < uVar10) {
          UNRECOVERED_JUMPTABLE = *(code **)(lVar14 + 0x38);
          param_1 = (uint *)(uVar2 + (long)param_1 & ~uVar15);
          lVar9 = lVar11;
          uVar12 = uVar10;
        }
        else {
          UNRECOVERED_JUMPTABLE = *(code **)(lVar13 + 0x38);
        }
                    /* WARNING: Could not recover jumptable at 0x00010021cb50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(param_1,param_2 + 1,uVar12,lVar9);
        return;
      }
      uVar10 = (uint)sVar3;
      uVar12 = 0xffffffff;
      if (uVar10 < 4) {
        uVar12 = ~(-1 << (ulong)((uVar10 & 3) << 3));
      }
      if (uVar10 != 0) {
        uVar12 = uVar12 & param_2 - uVar4;
        uVar4 = 4;
        if (uVar10 < 4) {
          uVar4 = uVar10;
        }
        _bzero(param_1,sVar3);
        if ((int)uVar4 < 3) {
          if (uVar4 == 1) {
            *(char *)param_1 = (char)uVar12;
          }
          else {
            *(short *)param_1 = (short)uVar12;
          }
        }
        else if (uVar4 == 3) {
          *(short *)param_1 = (short)uVar12;
          *(char *)((long)param_1 + 2) = (char)(uVar12 >> 0x10);
        }
        else {
          *param_1 = uVar12;
        }
      }
    }
  }
  return;
}

