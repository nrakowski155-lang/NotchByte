// rea decompile_all
// name: FUN_10022d6e0
// address: 0x10022d6e0
// body: available
// range: 0x10022d6e0-0x10022d9c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10022d6e0(uint *param_1,ulong param_2,uint param_3,long param_4)

{
  uint uVar1;
  size_t sVar2;
  uint uVar3;
  uint uVar4;
  undefined2 uVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  code *UNRECOVERED_JUMPTABLE;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  uint uVar14;
  size_t sVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  long lVar19;
  
  lVar9 = *(long *)(param_4 + 0x10);
  lVar19 = *(long *)(lVar9 + -8);
  uVar8 = *(uint *)(lVar19 + 0x54);
  lVar7 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_4 + 0x18),lVar9,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar10 = *(long *)(lVar7 + -8);
  uVar11 = *(uint *)(lVar10 + 0x54);
  uVar3 = 0;
  if (uVar11 != 0) {
    uVar3 = uVar11 - 1;
  }
  uVar4 = uVar3;
  if (uVar3 <= uVar8) {
    uVar4 = uVar8;
  }
  lVar13 = *(long *)(lVar19 + 0x40);
  uVar12 = (ulong)*(byte *)(lVar10 + 0x50);
  sVar15 = *(size_t *)(lVar10 + 0x40);
  if (uVar11 == 0) {
    sVar15 = sVar15 + 1;
  }
  sVar2 = (uVar12 + (lVar13 + 7U & 0xfffffffffffffff8) + 8 & (uVar12 ^ 0xffffffffffffffff)) + sVar15
  ;
  uVar18 = (uint)sVar2;
  uVar16 = (uint)param_2;
  uVar6 = 0;
  if (uVar4 <= param_3 && param_3 - uVar4 != 0) {
    if (uVar18 < 4) {
      uVar1 = ((param_3 - uVar4) + ~(-1 << (ulong)(uVar18 << 3 & 0x1f)) >>
              (ulong)(uVar18 << 3 & 0x1f)) + 1;
      if (uVar1 >> 0x10 == 0) {
        uVar14 = 1;
        if (0xff < uVar1) {
          uVar14 = 2;
        }
        uVar6 = 0;
        if (1 < uVar1) {
          uVar6 = uVar14;
        }
      }
      else {
        uVar6 = 4;
      }
    }
    else {
      uVar6 = 1;
    }
  }
  if (uVar4 < uVar16) {
    uVar16 = ~uVar4 + uVar16;
    if (uVar18 < 4) {
      iVar17 = (uVar16 >> (ulong)(uVar18 << 3 & 0x1f)) + 1;
      if (uVar18 != 0) {
        uVar3 = uVar16 & (-1 << (ulong)(uVar18 << 3 & 0x1f) ^ 0xffffffffU);
        _bzero(param_1,sVar2);
        uVar5 = (undefined2)uVar3;
        if (uVar18 == 3) {
          *(undefined2 *)param_1 = uVar5;
          *(char *)((long)param_1 + 2) = (char)(uVar3 >> 0x10);
        }
        else if (uVar18 == 2) {
          *(undefined2 *)param_1 = uVar5;
        }
        else {
          *(char *)param_1 = (char)uVar16;
        }
      }
    }
    else {
      _bzero(param_1,sVar2);
      *param_1 = uVar16;
      iVar17 = 1;
    }
    if (uVar6 < 2) {
      if (uVar6 != 0) {
        *(char *)((long)param_1 + sVar2) = (char)iVar17;
      }
    }
    else if (uVar6 == 2) {
      *(short *)((long)param_1 + sVar2) = (short)iVar17;
    }
    else {
      *(int *)((long)param_1 + sVar2) = iVar17;
    }
  }
  else {
    if (uVar6 < 2) {
      if (uVar6 != 0) {
        *(undefined1 *)((long)param_1 + sVar2) = 0;
      }
    }
    else if (uVar6 == 2) {
      *(undefined2 *)((long)param_1 + sVar2) = 0;
    }
    else {
      *(undefined4 *)((long)param_1 + sVar2) = 0;
    }
    if (uVar16 != 0) {
      if (uVar8 < uVar3) {
        param_1 = (uint *)(((long)param_1 + lVar13 + 7 & 0xfffffffffffffff8U) + uVar12 + 8 & ~uVar12
                          );
        if (uVar3 < uVar16) {
          uVar8 = (uint)sVar15;
          uVar11 = 0xffffffff;
          if (uVar8 < 4) {
            uVar11 = ~(-1 << (ulong)((uVar8 & 3) << 3));
          }
          if (uVar8 == 0) {
            return;
          }
          uVar11 = uVar11 & ~uVar3 + uVar16;
          uVar3 = 4;
          if (uVar8 < 4) {
            uVar3 = uVar8;
          }
          _bzero(param_1,sVar15);
          if ((int)uVar3 < 3) {
            if (uVar3 == 1) {
              *(char *)param_1 = (char)uVar11;
              return;
            }
            *(short *)param_1 = (short)uVar11;
            return;
          }
          if (uVar3 == 3) {
            *(short *)param_1 = (short)uVar11;
            *(char *)((long)param_1 + 2) = (char)(uVar11 >> 0x10);
            return;
          }
          *param_1 = uVar11;
          return;
        }
        UNRECOVERED_JUMPTABLE = *(code **)(lVar10 + 0x38);
        param_2 = (ulong)(uVar16 + 1);
        lVar9 = lVar7;
        uVar8 = uVar11;
      }
      else {
        UNRECOVERED_JUMPTABLE = *(code **)(lVar19 + 0x38);
      }
                    /* WARNING: Could not recover jumptable at 0x00010022d944. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1,param_2,uVar8,lVar9);
      return;
    }
  }
  return;
}

