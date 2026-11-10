// rea decompile_all
// name: FUN_10019cc6c
// address: 0x10019cc6c
// body: available
// range: 0x10019cc6c-0x10019ce63 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10019cc6c(char *param_1,undefined8 param_2,undefined8 param_3,code *param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,long param_8,
                  undefined8 param_9)

{
  long lVar1;
  undefined8 uVar2;
  Binding BVar3;
  undefined8 uVar4;
  code *pcVar5;
  long extraout_x8;
  long extraout_x12;
  long alStack_d0 [4];
  undefined1 auStack_b0 [8];
  undefined8 local_a8;
  code *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  code *local_80;
  Binding local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(param_8 + -8) + 0x40));
  lVar1 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_78.unknown = param_4;
  uStack_70 = param_5;
  local_68 = param_6;
  if (*param_1 == '\x01') {
    (**(code **)(extraout_x12 + 0x10))(auStack_b0 + lVar1,param_7,param_8);
    uVar2 = 0xff;
    Swift::Array<undefined>::typeMetadataAccessor();
    BVar3 = SwiftUI::Binding::typeMetadataAccessor();
    SwiftUI::Binding::get_wrappedValue(BVar3);
    Swift::Array<undefined>::append(auStack_b0 + lVar1,uVar2);
    local_80 = local_98;
    local_78.unknown = param_4;
    uStack_70 = param_5;
    local_68 = param_6;
    SwiftUI::Binding::set_wrappedValue(&local_78,&local_80,BVar3.unknown);
  }
  else {
    local_a8 = param_9;
    uVar4 = 0xff;
    local_98 = param_4;
    uStack_90 = param_5;
    local_88 = param_6;
    Swift::Array<undefined>::typeMetadataAccessor();
    BVar3 = SwiftUI::Binding::typeMetadataAccessor();
    _swift_retain(param_4);
    _swift_retain(param_5);
    _swift_bridgeObjectRetain(param_6);
    SwiftUI::Binding::get_wrappedValue(BVar3);
    local_98 = local_80;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    uVar2 = local_a8;
    *(long *)((long)alStack_d0 + lVar1) = param_8;
    *(undefined8 *)((long)alStack_d0 + lVar1 + 8) = uVar2;
    *(undefined8 *)((long)alStack_d0 + lVar1 + 0x10) = param_7;
    _swift_getWitnessTable
              (PTR_Swift__Swift__Array<undefined>_>Swift___ArrayProtocol_100701740,uVar4);
    pcVar5 = FUN_10019cf24;
    (extension_Swift)::Swift::_ArrayProtocol::_filter();
    local_98 = pcVar5;
    SwiftUI::Binding::set_wrappedValue(&local_78,&local_98,BVar3.unknown);
    _swift_bridgeObjectRelease(param_6);
    _swift_release(param_5);
    _swift_release(param_4);
  }
  return;
}

