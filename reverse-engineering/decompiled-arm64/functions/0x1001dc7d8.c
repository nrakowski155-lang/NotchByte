// rea decompile_all
// name: FUN_1001dc7d8
// address: 0x1001dc7d8
// body: available
// range: 0x1001dc7d8-0x1001dc9c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001dc7d8(uint *param_1,undefined8 param_2,uint param_3,long param_4)

{
  size_t sVar1;
  uint uVar2;
  undefined2 uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_4 + 0x18),*(undefined8 *)(param_4 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar5 = *(long *)(lVar4 + -8);
  uVar2 = *(uint *)(lVar5 + 0x54);
  uVar6 = (ulong)*(byte *)(lVar5 + 0x50);
  sVar1 = (uVar6 + 8 & (uVar6 ^ 0xffffffffffffffff)) + *(long *)(lVar5 + 0x40);
  uVar8 = (uint)sVar1;
  if (param_3 < uVar2 || param_3 - uVar2 == 0) {
    uVar11 = 0;
  }
  else if (uVar8 < 4) {
    uVar9 = ((param_3 - uVar2) + ~(-1 << (ulong)(uVar8 << 3 & 0x1f)) >> (ulong)(uVar8 << 3 & 0x1f))
            + 1;
    if (uVar9 >> 0x10 == 0) {
      uVar7 = 1;
      if (0xff < uVar9) {
        uVar7 = 2;
      }
      uVar11 = 0;
      if (1 < uVar9) {
        uVar11 = uVar7;
      }
    }
    else {
      uVar11 = 4;
    }
  }
  else {
    uVar11 = 1;
  }
  uVar9 = (uint)param_2;
  if (uVar2 < uVar9) {
    uVar9 = ~uVar2 + uVar9;
    if (uVar8 < 4) {
      iVar10 = (uVar9 >> (ulong)(uVar8 << 3 & 0x1f)) + 1;
      if (uVar8 != 0) {
        uVar2 = uVar9 & (-1 << (ulong)(uVar8 << 3 & 0x1f) ^ 0xffffffffU);
        _bzero(param_1,sVar1);
        uVar3 = (undefined2)uVar2;
        if (uVar8 == 3) {
          *(undefined2 *)param_1 = uVar3;
          *(char *)((long)param_1 + 2) = (char)(uVar2 >> 0x10);
        }
        else if (uVar8 == 2) {
          *(undefined2 *)param_1 = uVar3;
        }
        else {
          *(char *)param_1 = (char)uVar9;
        }
      }
    }
    else {
      _bzero(param_1,sVar1);
      *param_1 = uVar9;
      iVar10 = 1;
    }
    if (uVar11 < 2) {
      if (uVar11 != 0) {
        *(char *)((long)param_1 + sVar1) = (char)iVar10;
      }
    }
    else if (uVar11 == 2) {
      *(short *)((long)param_1 + sVar1) = (short)iVar10;
    }
    else {
      *(int *)((long)param_1 + sVar1) = iVar10;
    }
  }
  else {
    if (uVar11 < 2) {
      if (uVar11 != 0) {
        *(undefined1 *)((long)param_1 + sVar1) = 0;
      }
    }
    else if (uVar11 == 2) {
      *(undefined2 *)((long)param_1 + sVar1) = 0;
    }
    else {
      *(undefined4 *)((long)param_1 + sVar1) = 0;
    }
    if (uVar9 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0001001dc95c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar5 + 0x38))((long)param_1 + uVar6 + 8 & ~uVar6,param_2,uVar2,lVar4);
      return;
    }
  }
  return;
}

