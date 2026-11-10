// rea decompile_all
// name: FUN_1001fb0b8
// address: 0x1001fb0b8
// body: available
// range: 0x1001fb0b8-0x1001fb32b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001fb0b8(uint *param_1,undefined8 param_2,uint param_3,long param_4)

{
  size_t sVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong *puVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  long lVar15;
  uint uVar16;
  long lVar17;
  
  lVar15 = *(long *)(param_4 + 0x10);
  lVar17 = *(long *)(lVar15 + -8);
  uVar3 = *(uint *)(lVar17 + 0x54);
  uVar2 = uVar3;
  if (uVar3 < 0x80000000) {
    uVar2 = 0x7fffffff;
  }
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_4 + 0x20),lVar15,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  uVar6 = *(ulong *)(*(long *)(lVar5 + -8) + 0x40);
  lVar10 = *(long *)(*(long *)(param_4 + 0x18) + -8);
  uVar11 = *(ulong *)(lVar10 + 0x40);
  if (uVar11 <= uVar6) {
    uVar11 = uVar6;
  }
  lVar7 = *(long *)(lVar17 + 0x40);
  uVar6 = (ulong)(*(byte *)(lVar10 + 0x50) | *(byte *)(*(long *)(lVar5 + -8) + 0x50));
  sVar1 = uVar11 + ((lVar7 + 7U & 0xfffffffffffffff8) + uVar6 + 0x10 & (uVar6 ^ 0xffffffffffffffff))
          + 1;
  uVar12 = (uint)sVar1;
  if (param_3 < uVar2 || param_3 - uVar2 == 0) {
    uVar16 = 0;
  }
  else if (uVar12 < 4) {
    uVar13 = ((param_3 - uVar2) + ~(-1 << (ulong)(uVar12 << 3 & 0x1f)) >>
             (ulong)(uVar12 << 3 & 0x1f)) + 1;
    if (uVar13 >> 0x10 == 0) {
      uVar9 = 1;
      if (0xff < uVar13) {
        uVar9 = 2;
      }
      uVar16 = 0;
      if (1 < uVar13) {
        uVar16 = uVar9;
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
  if (uVar2 < uVar13) {
    uVar13 = ~uVar2 + uVar13;
    if (uVar12 < 4) {
      iVar14 = (uVar13 >> (ulong)(uVar12 << 3 & 0x1f)) + 1;
      if (uVar12 != 0) {
        uVar2 = uVar13 & (-1 << (ulong)(uVar12 << 3 & 0x1f) ^ 0xffffffffU);
        _bzero(param_1,sVar1);
        uVar4 = (undefined2)uVar2;
        if (uVar12 == 3) {
          *(undefined2 *)param_1 = uVar4;
          *(char *)((long)param_1 + 2) = (char)(uVar2 >> 0x10);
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
      _bzero(param_1,sVar1);
      *param_1 = uVar13;
      iVar14 = 1;
    }
    if (uVar16 < 2) {
      if (uVar16 != 0) {
        *(char *)((long)param_1 + sVar1) = (char)iVar14;
      }
    }
    else if (uVar16 == 2) {
      *(short *)((long)param_1 + sVar1) = (short)iVar14;
    }
    else {
      *(int *)((long)param_1 + sVar1) = iVar14;
    }
  }
  else {
    if (uVar16 < 2) {
      if (uVar16 != 0) {
        *(undefined1 *)((long)param_1 + sVar1) = 0;
      }
    }
    else if (uVar16 == 2) {
      *(undefined2 *)((long)param_1 + sVar1) = 0;
    }
    else {
      *(undefined4 *)((long)param_1 + sVar1) = 0;
    }
    if (uVar13 != 0) {
      if (0x7ffffffe < uVar3) {
                    /* WARNING: Could not recover jumptable at 0x0001001fb294. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar17 + 0x38))(param_1,param_2,uVar3,lVar15);
        return;
      }
      puVar8 = (ulong *)((long)param_1 + lVar7 + 7 & 0xfffffffffffffff8);
      if ((int)uVar13 < 0) {
        *puVar8 = (ulong)(uVar13 & 0x7fffffff);
        puVar8[1] = 0;
      }
      else {
        *puVar8 = (ulong)(uVar13 - 1);
      }
    }
  }
  return;
}

