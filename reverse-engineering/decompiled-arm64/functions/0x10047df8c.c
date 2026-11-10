// rea decompile_all
// name: FUN_10047df8c
// address: 0x10047df8c
// body: available
// range: 0x10047df8c-0x10047e14b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010047e08c) */

void FUN_10047df8c(undefined8 param_1,undefined8 param_2,long param_3)

{
  URL UVar1;
  JSONDecoder *pJVar2;
  long extraout_x8;
  long extraout_x12;
  code *pcVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_70 [16];
  
  UVar1 = Foundation::URL::typeMetadataAccessor();
  lVar5 = *(long *)(UVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar4 = (long)(auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) - extraout_x12;
  if (param_3 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00010047e0e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar5 + 0x38))(param_1,1,1,UVar1.unknown);
    return;
  }
  _swift_bridgeObjectRetain(param_3);
  FUN_1004823c4(param_2,param_3);
  pJVar2 = Foundation::JSONDecoder::typeMetadataAccessor();
  _swift_allocObject(pJVar2,*(undefined4 *)(pJVar2 + 0x30),*(undefined2 *)(pJVar2 + 0x34));
  pJVar2 = Foundation::JSONDecoder::init(pJVar2);
  FUN_1004843f8(&DAT_100777da8,PTR_Foundation__Foundation__URL_>Swift__Decodable_1006fd658);
  Foundation::JSONDecoder::_decode(pJVar2,(Data)UVar1.unknown);
  FUN_1000863a4(param_2,param_3);
  _swift_release(pJVar2);
  pcVar3 = *(code **)(lVar5 + 0x20);
  (*pcVar3)(lVar4,auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),UVar1.unknown);
  (*pcVar3)(param_1,lVar4,UVar1.unknown);
  (**(code **)(lVar5 + 0x38))(param_1,0,1,UVar1.unknown);
  return;
}

