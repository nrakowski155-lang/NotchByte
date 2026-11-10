// rea decompile_all
// name: thunk_FUN_1001f4b34
// address: 0x1001f4b30
// body: available
// range: 0x1001f4b30-0x1001f4b33 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int thunk_FUN_1001f4b34(uint *param_1,uint param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x20),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  uVar7 = *(ulong *)(*(long *)(lVar4 + -8) + 0x40);
  uVar6 = (ulong)*(byte *)(*(long *)(lVar4 + -8) + 0x50);
  uVar6 = (uVar7 + uVar6 & (uVar6 ^ 0xffffffffffffffff)) + uVar7;
  if (uVar6 <= uVar7) {
    uVar6 = uVar7;
  }
  if (param_2 == 0) {
    return 0;
  }
  if (param_2 < 0xff) goto LAB_1001f4c50;
  uVar7 = uVar6 + 1;
  uVar5 = (uint)uVar7;
  uVar2 = uVar5 << 3;
  if (uVar5 < 4) {
    uVar8 = ((param_2 + ~(-1 << (ulong)(uVar2 & 0x1f))) - 0xfe >> (ulong)(uVar2 & 0x1f)) + 1;
    if (uVar8 >> 0x10 == 0) {
      if (uVar8 < 0x100) {
        if (uVar8 < 2) goto LAB_1001f4c50;
        goto LAB_1001f4ba4;
      }
      uVar8 = (uint)*(ushort *)((long)param_1 + uVar7);
    }
    else {
      uVar8 = *(uint *)((long)param_1 + uVar7);
    }
    if (uVar8 != 0) goto LAB_1001f4bf8;
  }
  else {
LAB_1001f4ba4:
    uVar8 = (uint)*(byte *)((long)param_1 + uVar7);
    if (*(byte *)((long)param_1 + uVar7) != 0) {
LAB_1001f4bf8:
      uVar1 = 0;
      if (uVar5 < 4) {
        uVar1 = uVar8 - 1 << (ulong)(uVar2 & 0x1f);
      }
      if (uVar5 != 0) {
        uVar2 = 4;
        if (uVar5 < 4) {
          uVar2 = uVar5;
        }
        if ((int)uVar2 < 3) {
          if (uVar2 == 1) {
            uVar7 = (ulong)(byte)*param_1;
          }
          else {
            uVar7 = (ulong)(ushort)*param_1;
          }
        }
        else if (uVar2 == 3) {
          uVar7 = (ulong)(uint3)*param_1;
        }
        else {
          uVar7 = (ulong)*param_1;
        }
      }
      return ((uint)uVar7 | uVar1) + 0xff;
    }
  }
LAB_1001f4c50:
  iVar3 = 0;
  if (1 < *(byte *)((long)param_1 + uVar6)) {
    iVar3 = (*(byte *)((long)param_1 + uVar6) ^ 0xff) + 1;
  }
  return iVar3;
}

