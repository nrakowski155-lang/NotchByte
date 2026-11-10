// rea decompile_all
// name: thunk_FUN_1001f1824
// address: 0x1001f1820
// body: available
// range: 0x1001f1820-0x1001f1823 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int thunk_FUN_1001f1824(uint *param_1,uint param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x18),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  if (param_2 == 0) {
    return 0;
  }
  lVar3 = *(long *)(*(long *)(lVar3 + -8) + 0x40);
  if (param_2 < 0xff) goto LAB_1001f1924;
  uVar6 = lVar3 + 1;
  uVar4 = (uint)uVar6;
  uVar5 = uVar4 << 3;
  if (uVar4 < 4) {
    uVar7 = ((param_2 + ~(-1 << (ulong)(uVar5 & 0x1f))) - 0xfe >> (ulong)(uVar5 & 0x1f)) + 1;
    if (uVar7 >> 0x10 == 0) {
      if (uVar7 < 0x100) {
        if (uVar7 < 2) goto LAB_1001f1924;
        goto LAB_1001f1878;
      }
      uVar7 = (uint)*(ushort *)((long)param_1 + uVar6);
    }
    else {
      uVar7 = *(uint *)((long)param_1 + uVar6);
    }
    if (uVar7 != 0) goto LAB_1001f18cc;
  }
  else {
LAB_1001f1878:
    uVar7 = (uint)*(byte *)((long)param_1 + uVar6);
    if (*(byte *)((long)param_1 + uVar6) != 0) {
LAB_1001f18cc:
      uVar1 = 0;
      if (uVar4 < 4) {
        uVar1 = uVar7 - 1 << (ulong)(uVar5 & 0x1f);
      }
      if (uVar4 != 0) {
        uVar5 = 4;
        if (uVar4 < 4) {
          uVar5 = uVar4;
        }
        if ((int)uVar5 < 3) {
          if (uVar5 == 1) {
            uVar6 = (ulong)(byte)*param_1;
          }
          else {
            uVar6 = (ulong)(ushort)*param_1;
          }
        }
        else if (uVar5 == 3) {
          uVar6 = (ulong)(uint3)*param_1;
        }
        else {
          uVar6 = (ulong)*param_1;
        }
      }
      return ((uint)uVar6 | uVar1) + 0xff;
    }
  }
LAB_1001f1924:
  uVar5 = (uint)*(byte *)((long)param_1 + lVar3);
  iVar2 = 0;
  if (1 < uVar5) {
    iVar2 = (uVar5 ^ 0xff) + 1;
  }
  return iVar2;
}

