// rea decompile_all
// name: FUN_1001ca9f0
// address: 0x1001ca9f0
// body: available
// range: 0x1001ca9f0-0x1001cab5f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001ca9f0(uint *param_1,uint param_2,long param_3)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  size_t sVar6;
  uint uVar7;
  ulong uVar8;
  
  puVar3 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar2 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  if (param_2 < 2) {
    lVar4 = 0;
    _swift_getAssociatedTypeWitness
              (0,*(undefined8 *)(param_3 + 0x28),*(undefined8 *)(param_3 + 0x18),
               PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
               PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
    uVar8 = *(ulong *)(*(long *)(lVar4 + -8) + 0x40);
    lVar4 = 0;
    _swift_getAssociatedTypeWitness
              (0,*(undefined8 *)(param_3 + 0x20),*(undefined8 *)(param_3 + 0x10),puVar3,puVar2);
    uVar5 = *(ulong *)(*(long *)(lVar4 + -8) + 0x40);
    if (uVar8 <= uVar5) {
      uVar8 = uVar5;
    }
    *(char *)((long)param_1 + uVar8) = (char)param_2;
  }
  else {
    lVar4 = 0;
    _swift_getAssociatedTypeWitness
              (0,*(undefined8 *)(param_3 + 0x20),*(undefined8 *)(param_3 + 0x10),
               PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
               PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
    uVar8 = *(ulong *)(*(long *)(lVar4 + -8) + 0x40);
    lVar4 = 0;
    _swift_getAssociatedTypeWitness
              (0,*(undefined8 *)(param_3 + 0x28),*(undefined8 *)(param_3 + 0x18),puVar3,puVar2);
    sVar6 = *(ulong *)(*(long *)(lVar4 + -8) + 0x40);
    if (sVar6 <= uVar8) {
      sVar6 = uVar8;
    }
    param_2 = param_2 - 2;
    uVar7 = (uint)sVar6;
    if (uVar7 < 4) {
      uVar1 = param_2 & (-1 << (ulong)(uVar7 << 3 & 0x1f) ^ 0xffffffffU);
      *(char *)((long)param_1 + sVar6) = (char)(param_2 >> (ulong)(uVar7 << 3 & 0x1f)) + '\x02';
      _bzero(param_1,sVar6);
      if (uVar7 == 3) {
        *(short *)param_1 = (short)uVar1;
        *(char *)((long)param_1 + 2) = (char)(uVar1 >> 0x10);
      }
      else if (uVar7 == 2) {
        *(short *)param_1 = (short)uVar1;
      }
      else {
        *(char *)param_1 = (char)uVar1;
      }
    }
    else {
      *(undefined1 *)((long)param_1 + sVar6) = 2;
      _bzero(param_1,sVar6);
      *param_1 = param_2;
    }
  }
  return;
}

