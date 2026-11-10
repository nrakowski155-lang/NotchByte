// rea decompile_all
// name: thunk_FUN_1001ca578
// address: 0x1001ca574
// body: available
// range: 0x1001ca574-0x1001ca577 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int thunk_FUN_1001ca578(uint *param_1,uint param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  
  puVar4 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar3 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x20),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  uVar10 = *(ulong *)(*(long *)(lVar6 + -8) + 0x40);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x28),*(undefined8 *)(param_3 + 0x18),puVar4,puVar3);
  uVar8 = *(ulong *)(*(long *)(lVar6 + -8) + 0x40);
  if (uVar8 <= uVar10) {
    uVar8 = uVar10;
  }
  if (param_2 == 0) {
    return 0;
  }
  if (param_2 < 0xff) goto LAB_1001ca6b8;
  uVar10 = uVar8 + 1;
  uVar7 = (uint)uVar10;
  uVar2 = uVar7 << 3;
  if (uVar7 < 4) {
    uVar9 = ((param_2 + ~(-1 << (ulong)(uVar2 & 0x1f))) - 0xfe >> (ulong)(uVar2 & 0x1f)) + 1;
    if (uVar9 >> 0x10 == 0) {
      if (uVar9 < 0x100) {
        if (uVar9 < 2) goto LAB_1001ca6b8;
        goto LAB_1001ca60c;
      }
      uVar9 = (uint)*(ushort *)((long)param_1 + uVar10);
    }
    else {
      uVar9 = *(uint *)((long)param_1 + uVar10);
    }
    if (uVar9 != 0) goto LAB_1001ca660;
  }
  else {
LAB_1001ca60c:
    uVar9 = (uint)*(byte *)((long)param_1 + uVar10);
    if (*(byte *)((long)param_1 + uVar10) != 0) {
LAB_1001ca660:
      uVar1 = 0;
      if (uVar7 < 4) {
        uVar1 = uVar9 - 1 << (ulong)(uVar2 & 0x1f);
      }
      if (uVar7 != 0) {
        uVar2 = 4;
        if (uVar7 < 4) {
          uVar2 = uVar7;
        }
        if ((int)uVar2 < 3) {
          if (uVar2 == 1) {
            uVar10 = (ulong)(byte)*param_1;
          }
          else {
            uVar10 = (ulong)(ushort)*param_1;
          }
        }
        else if (uVar2 == 3) {
          uVar10 = (ulong)(uint3)*param_1;
        }
        else {
          uVar10 = (ulong)*param_1;
        }
      }
      return ((uint)uVar10 | uVar1) + 0xff;
    }
  }
LAB_1001ca6b8:
  iVar5 = 0;
  if (1 < *(byte *)((long)param_1 + uVar8)) {
    iVar5 = (*(byte *)((long)param_1 + uVar8) ^ 0xff) + 1;
  }
  return iVar5;
}

