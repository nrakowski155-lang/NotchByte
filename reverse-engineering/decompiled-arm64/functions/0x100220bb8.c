// rea decompile_all
// name: FUN_100220bb8
// address: 0x100220bb8
// body: available
// range: 0x100220bb8-0x100220d87 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100220bb8(long param_1,undefined8 param_2,long param_3,undefined4 param_4,
                  undefined8 param_5,long param_6,undefined8 param_7)

{
  undefined8 *puVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  undefined *puVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  long local_78;
  undefined4 local_6c;
  long local_68;
  
  lVar3 = 0;
  local_88 = param_2;
  local_80 = param_7;
  local_6c = param_4;
  local_68 = param_1;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_6 + 8),param_5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar9 = *(long *)(lVar3 + -8);
  lVar10 = *(long *)(lVar9 + 0x40);
  lVar11 = (long)&local_90 - (lVar10 + 0xfU & 0xfffffffffffffff0);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_6,param_5,
             PTR___protocol_requirements_base_descriptor_for_Swift_LazySequenceProtocol_100702268,
             PTR___associated_type_descriptor_for_Swift_LazySequenceProtocol_Elements_100701020);
  local_90 = *(long *)(lVar4 + -8);
  lVar6 = *(long *)(local_90 + 0x40);
  local_78 = param_3;
  if (-1 < param_3) {
    Swift::LazySequenceProtocol::_get_elements();
    (**(code **)(lVar9 + 0x10))(lVar11,local_88,lVar3);
    uVar7 = (ulong)*(byte *)(lVar9 + 0x50);
    uVar8 = uVar7 + 0x28 & (uVar7 ^ 0xffffffffffffffff);
    puVar5 = &DAT_10071a878;
    _swift_allocObject(&DAT_10071a878,uVar8 + lVar10,uVar7 | 7);
    *(undefined8 *)(puVar5 + 0x10) = param_5;
    *(long *)(puVar5 + 0x18) = param_6;
    *(undefined8 *)(puVar5 + 0x20) = local_80;
    (**(code **)(lVar9 + 0x20))(puVar5 + uVar8,lVar11,lVar3);
    _swift_getAssociatedConformanceWitness
              (param_6,param_5,lVar4,
               PTR___protocol_requirements_base_descriptor_for_Swift_LazySequenceProtocol_100702268,
               PTR___associated_conformance_descriptor_for_Swift_LazySequenceProtocol_Swift_LazySequenceProtocol_Elements__Swift_Sequence_100702248
              );
    lVar3 = local_68;
    (**(code **)(local_90 + 0x20))(local_68,lVar11 - (lVar6 + 0xfU & 0xfffffffffffffff0),lVar4);
    lVar6 = 0;
    FUN_10022034c(0,lVar4,param_6);
    puVar1 = (undefined8 *)(lVar3 + *(int *)(lVar6 + 0x24));
    *puVar1 = FUN_100222df8;
    puVar1[1] = puVar5;
    *(long *)(lVar3 + *(int *)(lVar6 + 0x28)) = local_78;
    *(byte *)(lVar3 + *(int *)(lVar6 + 0x2c)) = (byte)local_6c & 1;
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x100220d88);
  (*pcVar2)();
}

