// rea decompile_all
// name: FUN_1002546b0
// address: 0x1002546b0
// body: available
// range: 0x1002546b0-0x1002549a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1002546b0(Dictionary param_1,ulong param_2,long param_3)

{
  __int64 _Var1;
  Dictionary<undefined,undefined> DVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  long lVar6;
  Dictionary<undefined,undefined> unaff_x24;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  if (param_2 >> 0x3d != 5) {
    pcVar3 = "JWTKitError(errorType: ";
    FUN_100235eec();
    _swift_allocError(&DAT_10071e1c0,param_1.unknown,0,0);
    *(undefined8 *)(param_1.unknown + 0x58) = 0;
    *(undefined8 *)(param_1.unknown + 0x50) = 0;
    *(undefined8 *)(param_1.unknown + 0x68) = 0;
    *(undefined8 *)(param_1.unknown + 0x60) = 0;
    *(undefined8 *)(param_1.unknown + 0x70) = 0;
    *(undefined8 *)(param_1.unknown + 0x90) = 0;
    *(undefined8 *)(param_1.unknown + 0x88) = 0;
    *(undefined8 *)(param_1.unknown + 0x98) = 0;
    *param_1.unknown = 0xb;
    *(undefined8 *)(param_1.unknown + 8) = 0;
    *(undefined8 *)(param_1.unknown + 0x10) = 0;
    uVar4 = 0xd000000000000018;
    goto LAB_100254908;
  }
  puVar5 = *(undefined1 **)((param_2 & 0x1fffffffffffffff) + 0x10);
  lVar6 = param_3;
  _swift_dynamicCastMetatype(param_3,PTR___type_metadata_for_Swift_Bool_100701758);
  if (lVar6 == 0) {
    lVar6 = param_3;
    _swift_dynamicCastMetatype(param_3,PTR___type_metadata_for_Swift_Int_100701880);
    if (lVar6 != 0) {
      _swift_bridgeObjectRetain(puVar5);
      DVar2.unknown = PTR___swiftEmptyDictionarySingleton_1007028f0;
      FUN_100256740(PTR___swiftEmptyDictionarySingleton_1007028f0,puVar5,FUN_1002549cc,0);
      goto LAB_100254844;
    }
    lVar6 = param_3;
    _swift_dynamicCastMetatype(param_3,PTR___type_metadata_for_Swift_Double_100701798);
    if (lVar6 != 0) {
      _swift_bridgeObjectRetain(puVar5);
      DVar2.unknown = PTR___swiftEmptyDictionarySingleton_1007028f0;
      FUN_100256380(PTR___swiftEmptyDictionarySingleton_1007028f0,puVar5,FUN_100254a04,0);
      goto LAB_100254844;
    }
    _swift_dynamicCastMetatype(param_3,PTR___type_metadata_for_Swift_String_100701480);
    param_1.unknown = (undefined1 *)0x0;
    if (param_3 != 0) {
      _swift_bridgeObjectRetain(puVar5);
      DVar2.unknown = PTR___swiftEmptyDictionarySingleton_1007028f0;
      FUN_100255fa0(PTR___swiftEmptyDictionarySingleton_1007028f0,puVar5,FUN_100254a3c,0);
      goto LAB_100254844;
    }
  }
  else {
    _swift_bridgeObjectRetain(puVar5);
    DVar2.unknown = PTR___swiftEmptyDictionarySingleton_1007028f0;
    FUN_100256af8(PTR___swiftEmptyDictionarySingleton_1007028f0,puVar5,FUN_1002549a8,0);
LAB_100254844:
    unaff_x24.unknown = DVar2.unknown;
    Swift::__dictionaryDownCastConditional(DVar2);
    _swift_release(DVar2.unknown);
    param_1.unknown = puVar5;
    if (unaff_x24.unknown != (undefined *)0x0) {
      lVar6 = *(long *)(puVar5 + 0x10);
      _swift_bridgeObjectRelease(puVar5);
      _Var1 = Swift::Dictionary::get_count((Dictionary)unaff_x24.unknown);
      param_1.unknown = unaff_x24.unknown;
      if (lVar6 == _Var1) {
        return unaff_x24.unknown;
      }
    }
    _swift_bridgeObjectRelease();
  }
  pcVar3 = "Element is not an object";
  FUN_100235eec();
  _swift_allocError(&DAT_10071e1c0,param_1.unknown,0,0);
  *(undefined8 *)(param_1.unknown + 0x58) = 0;
  *(undefined8 *)(param_1.unknown + 0x50) = 0;
  *(undefined8 *)(param_1.unknown + 0x68) = 0;
  *(undefined8 *)(param_1.unknown + 0x60) = 0;
  *(undefined8 *)(param_1.unknown + 0x70) = 0;
  *(undefined8 *)(param_1.unknown + 0x90) = 0;
  *(undefined8 *)(param_1.unknown + 0x88) = 0;
  *(undefined8 *)(param_1.unknown + 0x98) = 0;
  *param_1.unknown = 0xb;
  *(undefined8 *)(param_1.unknown + 8) = 0;
  *(undefined8 *)(param_1.unknown + 0x10) = 0;
  uVar4 = 0xd000000000000019;
LAB_100254908:
  local_50 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_68 = 0;
  local_70 = 0;
  *(undefined8 *)(param_1.unknown + 0x18) = uVar4;
  *(ulong *)(param_1.unknown + 0x20) = (ulong)pcVar3 | 0x8000000000000000;
  *(undefined8 *)(param_1.unknown + 0x30) = 0;
  *(undefined8 *)(param_1.unknown + 0x28) = 0;
  *(undefined8 *)(param_1.unknown + 0x40) = 0;
  *(undefined8 *)(param_1.unknown + 0x38) = 0;
  *(undefined8 *)(param_1.unknown + 0x48) = 0;
  *(undefined8 *)(param_1.unknown + 0x80) = 0;
  *(undefined8 *)(param_1.unknown + 0x78) = 0;
  FUN_100235f2c(&local_70);
  _swift_willThrow();
  return unaff_x24.unknown;
}

