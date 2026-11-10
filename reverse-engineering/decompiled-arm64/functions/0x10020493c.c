// rea decompile_all
// name: FUN_10020493c
// address: 0x10020493c
// body: available
// range: 0x10020493c-0x100204bab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10020493c(uint *param_1,undefined8 param_2,uint param_3,long param_4)

{
  size_t sVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  undefined2 uVar5;
  long lVar6;
  ulong *puVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  
  lVar14 = *(long *)(param_4 + 0x10);
  lVar16 = *(long *)(lVar14 + -8);
  uVar4 = *(uint *)(lVar16 + 0x54);
  uVar3 = uVar4;
  if (uVar4 < 0x80000000) {
    uVar3 = 0x7fffffff;
  }
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_4 + 0x20),lVar14,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  uVar8 = *(ulong *)(*(long *)(lVar6 + -8) + 0x40);
  uVar10 = (ulong)*(byte *)(*(long *)(lVar6 + -8) + 0x50);
  uVar2 = (uVar8 + uVar10 & (uVar10 ^ 0xffffffffffffffff)) + uVar8;
  if (uVar2 <= uVar8) {
    uVar2 = uVar8;
  }
  lVar6 = *(long *)(lVar16 + 0x40);
  sVar1 = uVar2 + (uVar10 + (lVar6 + 7U & 0xfffffffffffffff8) + 0x20 & (uVar10 ^ 0xffffffffffffffff)
                  ) + 1;
  uVar11 = (uint)sVar1;
  if (param_3 < uVar3 || param_3 - uVar3 == 0) {
    uVar15 = 0;
  }
  else if (uVar11 < 4) {
    uVar12 = ((param_3 - uVar3) + ~(-1 << (ulong)(uVar11 << 3 & 0x1f)) >>
             (ulong)(uVar11 << 3 & 0x1f)) + 1;
    if (uVar12 >> 0x10 == 0) {
      uVar9 = 1;
      if (0xff < uVar12) {
        uVar9 = 2;
      }
      uVar15 = 0;
      if (1 < uVar12) {
        uVar15 = uVar9;
      }
    }
    else {
      uVar15 = 4;
    }
  }
  else {
    uVar15 = 1;
  }
  uVar12 = (uint)param_2;
  if (uVar3 < uVar12) {
    uVar12 = ~uVar3 + uVar12;
    if (uVar11 < 4) {
      iVar13 = (uVar12 >> (ulong)(uVar11 << 3 & 0x1f)) + 1;
      if (uVar11 != 0) {
        uVar3 = uVar12 & (-1 << (ulong)(uVar11 << 3 & 0x1f) ^ 0xffffffffU);
        _bzero(param_1,sVar1);
        uVar5 = (undefined2)uVar3;
        if (uVar11 == 3) {
          *(undefined2 *)param_1 = uVar5;
          *(char *)((long)param_1 + 2) = (char)(uVar3 >> 0x10);
        }
        else if (uVar11 == 2) {
          *(undefined2 *)param_1 = uVar5;
        }
        else {
          *(char *)param_1 = (char)uVar12;
        }
      }
    }
    else {
      _bzero(param_1,sVar1);
      *param_1 = uVar12;
      iVar13 = 1;
    }
    if (uVar15 < 2) {
      if (uVar15 != 0) {
        *(char *)((long)param_1 + sVar1) = (char)iVar13;
      }
    }
    else if (uVar15 == 2) {
      *(short *)((long)param_1 + sVar1) = (short)iVar13;
    }
    else {
      *(int *)((long)param_1 + sVar1) = iVar13;
    }
  }
  else {
    if (uVar15 < 2) {
      if (uVar15 != 0) {
        *(undefined1 *)((long)param_1 + sVar1) = 0;
      }
    }
    else if (uVar15 == 2) {
      *(undefined2 *)((long)param_1 + sVar1) = 0;
    }
    else {
      *(undefined4 *)((long)param_1 + sVar1) = 0;
    }
    if (uVar12 != 0) {
      if (0x7ffffffe < uVar4) {
                    /* WARNING: Could not recover jumptable at 0x000100204b14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar16 + 0x38))(param_1,param_2,uVar4,lVar14);
        return;
      }
      puVar7 = (ulong *)((long)param_1 + lVar6 + 7 & 0xfffffffffffffff8);
      if ((int)uVar12 < 0) {
        *puVar7 = (ulong)(uVar12 & 0x7fffffff);
        puVar7[1] = 0;
      }
      else {
        *puVar7 = (ulong)(uVar12 - 1);
      }
    }
  }
  return;
}

