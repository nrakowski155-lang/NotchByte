// rea decompile_all
// name: FUN_1001da0ac
// address: 0x1001da0ac
// body: available
// range: 0x1001da0ac-0x1001da363 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001da0ac(uint *param_1,undefined8 param_2,uint param_3,long param_4)

{
  ulong uVar1;
  size_t sVar2;
  uint uVar3;
  undefined2 uVar4;
  long lVar5;
  uint uVar6;
  size_t sVar7;
  code *UNRECOVERED_JUMPTABLE;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  long lVar15;
  uint uVar16;
  long lVar17;
  
  lVar15 = *(long *)(param_4 + 0x10);
  lVar17 = *(long *)(lVar15 + -8);
  uVar6 = *(uint *)(lVar17 + 0x54);
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_4 + 0x20),lVar15,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar8 = *(long *)(lVar5 + -8);
  uVar3 = *(uint *)(lVar8 + 0x54);
  uVar9 = uVar3;
  if (uVar3 <= uVar6) {
    uVar9 = uVar6;
  }
  uVar10 = (ulong)*(byte *)(lVar8 + 0x50);
  uVar1 = *(long *)(lVar17 + 0x40) + uVar10;
  sVar7 = *(size_t *)(lVar8 + 0x40);
  sVar2 = (uVar1 & (uVar10 ^ 0xffffffffffffffff)) + sVar7;
  uVar12 = (uint)sVar2;
  if (param_3 < uVar9 || param_3 - uVar9 == 0) {
    uVar16 = 0;
  }
  else if (uVar12 < 4) {
    uVar13 = ((param_3 - uVar9) + ~(-1 << (ulong)(uVar12 << 3 & 0x1f)) >>
             (ulong)(uVar12 << 3 & 0x1f)) + 1;
    if (uVar13 >> 0x10 == 0) {
      uVar11 = 1;
      if (0xff < uVar13) {
        uVar11 = 2;
      }
      uVar16 = 0;
      if (1 < uVar13) {
        uVar16 = uVar11;
      }
    }
    else {
      uVar16 = 4;
    }
  }
  else {
    uVar16 = 1;
  }
  uVar13 = (uint)param_2;
  if (uVar9 < uVar13) {
    uVar13 = ~uVar9 + uVar13;
    if (uVar12 < 4) {
      iVar14 = (uVar13 >> (ulong)(uVar12 << 3 & 0x1f)) + 1;
      if (uVar12 != 0) {
        uVar9 = uVar13 & (-1 << (ulong)(uVar12 << 3 & 0x1f) ^ 0xffffffffU);
        _bzero(param_1,sVar2);
        uVar4 = (undefined2)uVar9;
        if (uVar12 == 3) {
          *(undefined2 *)param_1 = uVar4;
          *(char *)((long)param_1 + 2) = (char)(uVar9 >> 0x10);
        }
        else if (uVar12 == 2) {
          *(undefined2 *)param_1 = uVar4;
        }
        else {
          *(char *)param_1 = (char)uVar13;
        }
      }
    }
    else {
      _bzero(param_1,sVar2);
      *param_1 = uVar13;
      iVar14 = 1;
    }
    if (uVar16 < 2) {
      if (uVar16 != 0) {
        *(char *)((long)param_1 + sVar2) = (char)iVar14;
      }
    }
    else if (uVar16 == 2) {
      *(short *)((long)param_1 + sVar2) = (short)iVar14;
    }
    else {
      *(int *)((long)param_1 + sVar2) = iVar14;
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
    if (uVar13 != 0) {
      if (uVar6 < uVar3) {
        param_1 = (uint *)(uVar1 + (long)param_1 & ~uVar10);
        if (uVar3 < uVar13) {
          uVar6 = (uint)sVar7;
          uVar9 = 0xffffffff;
          if (uVar6 < 4) {
            uVar9 = ~(-1 << (ulong)((uVar6 & 3) << 3));
          }
          if (uVar6 == 0) {
            return;
          }
          uVar9 = uVar9 & ~uVar3 + uVar13;
          uVar3 = 4;
          if (uVar6 < 4) {
            uVar3 = uVar6;
          }
          _bzero(param_1,sVar7);
          if ((int)uVar3 < 3) {
            if (uVar3 == 1) {
              *(char *)param_1 = (char)uVar9;
              return;
            }
            *(short *)param_1 = (short)uVar9;
            return;
          }
          if (uVar3 == 3) {
            *(short *)param_1 = (short)uVar9;
            *(char *)((long)param_1 + 2) = (char)(uVar9 >> 0x10);
            return;
          }
          *param_1 = uVar9;
          return;
        }
        UNRECOVERED_JUMPTABLE = *(code **)(lVar8 + 0x38);
        lVar15 = lVar5;
        uVar6 = uVar3;
      }
      else {
        UNRECOVERED_JUMPTABLE = *(code **)(lVar17 + 0x38);
      }
                    /* WARNING: Could not recover jumptable at 0x0001001da2e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1,param_2,uVar6,lVar15);
      return;
    }
  }
  return;
}

