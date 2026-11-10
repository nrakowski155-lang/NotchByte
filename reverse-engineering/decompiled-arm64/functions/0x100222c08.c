// rea decompile_all
// name: FUN_100222c08
// address: 0x100222c08
// body: available
// range: 0x100222c08-0x100222d87 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100222c08(undefined8 param_1,undefined8 param_2,long param_3,uint param_4,
                  undefined8 param_5,long param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9)

{
  code *pcVar1;
  long lVar2;
  long lVar3;
  undefined *puVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long local_90;
  long local_88;
  long local_80;
  undefined8 local_78;
  undefined8 local_70;
  uint local_64;
  
  lVar2 = 0;
  local_88 = param_2;
  local_80 = param_6;
  local_78 = param_8;
  local_70 = param_1;
  local_64 = param_4;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_6 + 8),param_5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar9 = *(long *)(lVar2 + -8);
  lVar7 = *(long *)(lVar9 + 0x40);
  lVar8 = (long)&local_90 - (lVar7 + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_7,param_5,
             PTR___protocol_requirements_base_descriptor_for_Swift_LazySequenceProtocol_100702268,
             PTR___associated_type_descriptor_for_Swift_LazySequenceProtocol_Elements_100701020);
  lVar5 = *(long *)(*(long *)(lVar3 + -8) + 0x40);
  if (-1 < param_3) {
    local_90 = lVar3;
    Swift::LazySequenceProtocol::_get_elements();
    (**(code **)(lVar9 + 0x10))(lVar8,local_88,lVar2);
    uVar6 = (ulong)*(byte *)(lVar9 + 0x50);
    uVar10 = uVar6 + 0x38 & (uVar6 ^ 0xffffffffffffffff);
    puVar4 = &DAT_10071a8a0;
    local_88 = param_3;
    _swift_allocObject(&DAT_10071a8a0,uVar10 + lVar7,uVar6 | 7);
    *(undefined8 *)(puVar4 + 0x10) = param_5;
    *(long *)(puVar4 + 0x18) = local_80;
    *(undefined8 *)(puVar4 + 0x20) = param_7;
    *(undefined8 *)(puVar4 + 0x28) = local_78;
    *(undefined8 *)(puVar4 + 0x30) = param_9;
    (**(code **)(lVar9 + 0x20))(puVar4 + uVar10,lVar8,lVar2);
    FUN_100220dd4(local_70,lVar8 - (lVar5 + 0xfU & 0xfffffffffffffff0),FUN_100222f4c,puVar4,local_88
                  ,local_64 & 1,local_90,param_9);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100222d88);
  (*pcVar1)();
}

