// rea decompile_all
// name: FUN_100580608
// address: 0x100580608
// body: available
// range: 0x100580608-0x1005807ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100580608(ID param_1,long param_2)

{
  undefined *puVar1;
  URL UVar2;
  undefined1 *puVar3;
  NSArray *pNVar4;
  long extraout_x8;
  long extraout_x8_00;
  long lVar5;
  undefined1 *puVar6;
  long lVar7;
  
  puVar1 = &DAT_10077fd18;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  puVar6 = &stack0xffffffffffffffc0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  UVar2 = Foundation::URL::typeMetadataAccessor();
  lVar7 = *(long *)(UVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  lVar5 = (long)puVar6 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  if (*(code **)(param_2 + 0x30) == (code *)0x0) {
    (**(code **)(lVar7 + 0x38))(puVar6,1,1,UVar2.unknown);
  }
  else {
    (**(code **)(param_2 + 0x30))(puVar6);
    puVar3 = puVar6;
    (**(code **)(lVar7 + 0x30))(puVar6,1,UVar2.unknown);
    if ((int)puVar3 != 1) {
      (**(code **)(lVar7 + 0x20))(lVar5,puVar6,UVar2.unknown);
      puVar1 = &DAT_100782248;
      FUN_1001be828();
      _swift_allocObject();
      *(undefined8 *)(puVar1 + 0x18) = 2;
      *(undefined8 *)(puVar1 + 0x10) = 1;
      *(undefined **)(puVar1 + 0x38) = UVar2.unknown;
      FUN_10003c408(puVar1 + 0x20);
      (**(code **)(lVar7 + 0x10))();
      pNVar4 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
      _swift_bridgeObjectRelease(puVar1);
      _objc_msgSend(param_1,"performWithItems:",pNVar4);
      (**(code **)(lVar7 + 8))(lVar5,UVar2.unknown);
      return;
    }
  }
  FUN_10024dacc(puVar6,&DAT_10077fd18);
  return;
}

