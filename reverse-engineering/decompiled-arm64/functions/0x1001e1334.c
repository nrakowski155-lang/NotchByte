// rea decompile_all
// name: FUN_1001e1334
// address: 0x1001e1334
// body: available
// range: 0x1001e1334-0x1001e1697 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001e1334(uint *param_1,uint param_2,uint param_3,long param_4)

{
  uint uVar1;
  size_t sVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar11;
  size_t sVar12;
  size_t sVar13;
  uint uVar14;
  long lVar15;
  ulong uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  long lVar20;
  
  puVar7 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  puVar6 = PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030;
  lVar8 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_4 + 0x20),*(undefined8 *)(param_4 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar20 = *(long *)(lVar8 + -8);
  iVar18 = *(int *)(lVar20 + 0x54);
  uVar3 = 0;
  if (iVar18 != 0) {
    uVar3 = iVar18 - 1;
  }
  lVar9 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_4 + 0x28),*(undefined8 *)(param_4 + 0x18),puVar7,puVar6);
  lVar15 = *(long *)(lVar9 + -8);
  iVar4 = *(int *)(lVar15 + 0x54);
  uVar10 = 0;
  if (iVar4 != 0) {
    uVar10 = iVar4 - 1;
  }
  uVar14 = uVar10;
  if (uVar10 <= uVar3) {
    uVar14 = uVar3;
  }
  sVar12 = *(size_t *)(lVar20 + 0x40);
  if (iVar18 == 0) {
    sVar12 = sVar12 + 1;
  }
  uVar16 = (ulong)*(byte *)(lVar15 + 0x50);
  sVar13 = *(size_t *)(lVar15 + 0x40);
  if (iVar4 == 0) {
    sVar13 = sVar13 + 1;
  }
  sVar2 = (sVar12 + uVar16 & (uVar16 ^ 0xffffffffffffffff)) + sVar13;
  uVar19 = (uint)sVar2;
  uVar11 = 0;
  if (uVar14 <= param_3 && param_3 - uVar14 != 0) {
    if (uVar19 < 4) {
      uVar1 = ((param_3 - uVar14) + ~(-1 << (ulong)(uVar19 << 3 & 0x1f)) >>
              (ulong)(uVar19 << 3 & 0x1f)) + 1;
      if (uVar1 >> 0x10 == 0) {
        uVar17 = 1;
        if (0xff < uVar1) {
          uVar17 = 2;
        }
        uVar11 = 0;
        if (1 < uVar1) {
          uVar11 = uVar17;
        }
      }
      else {
        uVar11 = 4;
      }
    }
    else {
      uVar11 = 1;
    }
  }
  if (uVar14 < param_2) {
    param_2 = ~uVar14 + param_2;
    if (uVar19 < 4) {
      iVar18 = (param_2 >> (ulong)(uVar19 << 3 & 0x1f)) + 1;
      if (uVar19 != 0) {
        uVar3 = param_2 & (-1 << (ulong)(uVar19 << 3 & 0x1f) ^ 0xffffffffU);
        _bzero(param_1,sVar2);
        uVar5 = (undefined2)uVar3;
        if (uVar19 == 3) {
          *(undefined2 *)param_1 = uVar5;
          *(char *)((long)param_1 + 2) = (char)(uVar3 >> 0x10);
        }
        else if (uVar19 == 2) {
          *(undefined2 *)param_1 = uVar5;
        }
        else {
          *(char *)param_1 = (char)param_2;
        }
      }
    }
    else {
      _bzero(param_1,sVar2);
      *param_1 = param_2;
      iVar18 = 1;
    }
    if (uVar11 < 2) {
      if (uVar11 != 0) {
        *(char *)((long)param_1 + sVar2) = (char)iVar18;
      }
    }
    else if (uVar11 == 2) {
      *(short *)((long)param_1 + sVar2) = (short)iVar18;
    }
    else {
      *(int *)((long)param_1 + sVar2) = iVar18;
    }
  }
  else {
    if (uVar11 < 2) {
      if (uVar11 != 0) {
        *(undefined1 *)((long)param_1 + sVar2) = 0;
      }
    }
    else if (uVar11 == 2) {
      *(undefined2 *)((long)param_1 + sVar2) = 0;
    }
    else {
      *(undefined4 *)((long)param_1 + sVar2) = 0;
    }
    if (param_2 != 0) {
      if (uVar3 < uVar10) {
        param_1 = (uint *)(sVar12 + uVar16 + (long)param_1 & ~uVar16);
        if (param_2 <= uVar10) {
          UNRECOVERED_JUMPTABLE = *(code **)(lVar15 + 0x38);
          lVar8 = lVar9;
          iVar18 = iVar4;
LAB_1001e1614:
                    /* WARNING: Could not recover jumptable at 0x0001001e162c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(param_1,param_2 + 1,iVar18,lVar8);
          return;
        }
        uVar11 = (uint)sVar13;
        uVar14 = 0xffffffff;
        if (uVar11 < 4) {
          uVar14 = ~(-1 << (ulong)((uVar11 & 3) << 3));
        }
        if (uVar11 == 0) {
          return;
        }
        uVar14 = uVar14 & ~uVar10 + param_2;
        uVar3 = 4;
        if (uVar11 < 4) {
          uVar3 = uVar11;
        }
        _bzero(param_1,sVar13);
      }
      else {
        if (param_2 <= uVar3) {
          UNRECOVERED_JUMPTABLE = *(code **)(lVar20 + 0x38);
          goto LAB_1001e1614;
        }
        uVar10 = (uint)sVar12;
        uVar14 = 0xffffffff;
        if (uVar10 < 4) {
          uVar14 = ~(-1 << (ulong)((uVar10 & 3) << 3));
        }
        if (uVar10 == 0) {
          return;
        }
        uVar14 = uVar14 & ~uVar3 + param_2;
        uVar3 = 4;
        if (uVar10 < 4) {
          uVar3 = uVar10;
        }
        _bzero(param_1,sVar12);
      }
      if ((int)uVar3 < 3) {
        if (uVar3 == 1) {
          *(char *)param_1 = (char)uVar14;
        }
        else {
          *(short *)param_1 = (short)uVar14;
        }
      }
      else if (uVar3 == 3) {
        *(short *)param_1 = (short)uVar14;
        *(char *)((long)param_1 + 2) = (char)(uVar14 >> 0x10);
      }
      else {
        *param_1 = uVar14;
      }
    }
  }
  return;
}

