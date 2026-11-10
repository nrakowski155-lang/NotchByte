// rea decompile_all
// name: FUN_10013cb48
// address: 0x10013cb48
// body: available
// range: 0x10013cb48-0x10013cceb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10013cce8 to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10013cb48(undefined8 param_1,ulong param_2,long param_3,undefined8 param_4,long param_5)

{
  undefined *puVar1;
  URL UVar2;
  undefined8 uVar3;
  long extraout_x8;
  undefined8 uVar4;
  undefined1 *puVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  
  lVar9 = *(long *)(param_3 + 8);
  uVar3 = *(undefined8 *)(param_3 + 0x18);
  uVar4 = *(undefined8 *)(param_3 + 0x20);
  uVar8 = *(undefined8 *)(param_3 + 0x28);
  uVar7 = *(undefined8 *)(param_3 + 0x38);
  puVar1 = &DAT_100765be0;
  local_68 = param_4;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  puVar5 = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  if (((param_2 & 1) == 0) && (lVar9 != 0)) {
    pcVar6 = *(code **)(param_3 + 0x30);
    _swift_bridgeObjectRetain(lVar9);
    _swift_bridgeObjectRetain(uVar3);
    _swift_retain(uVar4);
    _swift_bridgeObjectRetain(uVar8);
    _swift_retain(uVar7);
    (*pcVar6)(0,0,0,0,param_1);
    UVar2 = Foundation::URL::typeMetadataAccessor();
    lVar9 = *(long *)(UVar2.unknown + -8);
    (**(code **)(lVar9 + 0x10))(puVar5,local_68,UVar2.unknown);
    (**(code **)(lVar9 + 0x38))(puVar5,0,1,UVar2.unknown);
    FUN_10008c9f0(puVar5);
    FUN_10013e810(param_3,FUN_10013e84c);
    FUN_100009a38(puVar5,&DAT_100765be0);
    return;
  }
  uVar4 = *(undefined8 *)(param_5 + 0xf8);
  uVar3 = uVar4;
  _swift_retain(uVar4);
  FUN_1001865ac();
  _swift_release(uVar4);
  FUN_100180ec0(param_1);
  _swift_release(uVar3);
  return;
}

