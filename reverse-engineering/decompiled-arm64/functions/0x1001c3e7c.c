// rea decompile_all
// name: FUN_1001c3e7c
// address: 0x1001c3e7c
// body: available
// range: 0x1001c3e7c-0x1001c417b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001c3e7c(uint *param_1,ulong param_2,uint param_3,long param_4)

{
  uint uVar1;
  ulong uVar2;
  size_t sVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined2 uVar8;
  uint uVar9;
  undefined *puVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  code *UNRECOVERED_JUMPTABLE;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  uint uVar17;
  size_t sVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  long lVar22;
  
  puVar10 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar6 = *(undefined8 *)(param_4 + 0x10);
  uVar7 = *(undefined8 *)(param_4 + 0x18);
  lVar11 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar7,uVar6,PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar22 = *(long *)(lVar11 + -8);
  uVar13 = *(uint *)(lVar22 + 0x54);
  lVar12 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar7,uVar6,puVar10,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar14 = *(long *)(lVar12 + -8);
  uVar15 = *(uint *)(lVar14 + 0x54);
  uVar4 = 0;
  if (uVar15 != 0) {
    uVar4 = uVar15 - 1;
  }
  uVar5 = uVar4;
  if (uVar4 <= uVar13) {
    uVar5 = uVar13;
  }
  uVar16 = (ulong)*(byte *)(lVar14 + 0x50);
  uVar2 = *(long *)(lVar22 + 0x40) + uVar16;
  sVar18 = *(size_t *)(lVar14 + 0x40);
  if (uVar15 == 0) {
    sVar18 = sVar18 + 1;
  }
  sVar3 = (uVar2 & (uVar16 ^ 0xffffffffffffffff)) + sVar18;
  uVar21 = (uint)sVar3;
  uVar19 = (uint)param_2;
  uVar9 = 0;
  if (uVar5 <= param_3 && param_3 - uVar5 != 0) {
    if (uVar21 < 4) {
      uVar1 = ((param_3 - uVar5) + ~(-1 << (ulong)(uVar21 << 3 & 0x1f)) >>
              (ulong)(uVar21 << 3 & 0x1f)) + 1;
      if (uVar1 >> 0x10 == 0) {
        uVar17 = 1;
        if (0xff < uVar1) {
          uVar17 = 2;
        }
        uVar9 = 0;
        if (1 < uVar1) {
          uVar9 = uVar17;
        }
      }
      else {
        uVar9 = 4;
      }
    }
    else {
      uVar9 = 1;
    }
  }
  if (uVar5 < uVar19) {
    uVar19 = ~uVar5 + uVar19;
    if (uVar21 < 4) {
      iVar20 = (uVar19 >> (ulong)(uVar21 << 3 & 0x1f)) + 1;
      if (uVar21 != 0) {
        uVar4 = uVar19 & (-1 << (ulong)(uVar21 << 3 & 0x1f) ^ 0xffffffffU);
        _bzero(param_1,sVar3);
        uVar8 = (undefined2)uVar4;
        if (uVar21 == 3) {
          *(undefined2 *)param_1 = uVar8;
          *(char *)((long)param_1 + 2) = (char)(uVar4 >> 0x10);
        }
        else if (uVar21 == 2) {
          *(undefined2 *)param_1 = uVar8;
        }
        else {
          *(char *)param_1 = (char)uVar19;
        }
      }
    }
    else {
      _bzero(param_1,sVar3);
      *param_1 = uVar19;
      iVar20 = 1;
    }
    if (uVar9 < 2) {
      if (uVar9 != 0) {
        *(char *)((long)param_1 + sVar3) = (char)iVar20;
      }
    }
    else if (uVar9 == 2) {
      *(short *)((long)param_1 + sVar3) = (short)iVar20;
    }
    else {
      *(int *)((long)param_1 + sVar3) = iVar20;
    }
  }
  else {
    if (uVar9 < 2) {
      if (uVar9 != 0) {
        *(undefined1 *)((long)param_1 + sVar3) = 0;
      }
    }
    else if (uVar9 == 2) {
      *(undefined2 *)((long)param_1 + sVar3) = 0;
    }
    else {
      *(undefined4 *)((long)param_1 + sVar3) = 0;
    }
    if (uVar19 != 0) {
      if (uVar13 < uVar4) {
        param_1 = (uint *)(uVar2 + (long)param_1 & ~uVar16);
        if (uVar4 < uVar19) {
          uVar13 = (uint)sVar18;
          uVar15 = 0xffffffff;
          if (uVar13 < 4) {
            uVar15 = ~(-1 << (ulong)((uVar13 & 3) << 3));
          }
          if (uVar13 == 0) {
            return;
          }
          uVar15 = uVar15 & ~uVar4 + uVar19;
          uVar4 = 4;
          if (uVar13 < 4) {
            uVar4 = uVar13;
          }
          _bzero(param_1,sVar18);
          if ((int)uVar4 < 3) {
            if (uVar4 == 1) {
              *(char *)param_1 = (char)uVar15;
              return;
            }
            *(short *)param_1 = (short)uVar15;
            return;
          }
          if (uVar4 == 3) {
            *(short *)param_1 = (short)uVar15;
            *(char *)((long)param_1 + 2) = (char)(uVar15 >> 0x10);
            return;
          }
          *param_1 = uVar15;
          return;
        }
        UNRECOVERED_JUMPTABLE = *(code **)(lVar14 + 0x38);
        param_2 = (ulong)(uVar19 + 1);
        lVar11 = lVar12;
        uVar13 = uVar15;
      }
      else {
        UNRECOVERED_JUMPTABLE = *(code **)(lVar22 + 0x38);
      }
                    /* WARNING: Could not recover jumptable at 0x0001001c40f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1,param_2,uVar13,lVar11);
      return;
    }
  }
  return;
}

