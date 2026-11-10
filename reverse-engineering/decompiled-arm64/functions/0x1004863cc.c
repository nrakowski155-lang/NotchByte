// rea decompile_all
// name: FUN_1004863cc
// address: 0x1004863cc
// body: available
// range: 0x1004863cc-0x1004864db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1004863cc(void)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  __int64 _Var5;
  undefined *puVar6;
  undefined8 *unaff_x20;
  undefined8 uVar7;
  
  lVar1 = unaff_x20[0xd];
  lVar4 = lVar1;
  if (lVar1 == 0) {
    uVar7 = *unaff_x20;
    puVar2 = &DAT_10073c6c0;
    _swift_allocObject(&DAT_10073c6c0,0x18,7);
    _swift_weakInit(puVar2 + 0x10);
    puVar3 = &DAT_10073c6e8;
    _swift_allocObject(&DAT_10073c6e8,0x20,7);
    *(undefined **)(puVar3 + 0x10) = puVar2;
    *(undefined8 *)(puVar3 + 0x18) = uVar7;
    lVar4 = 0;
    FUN_100497298();
    _swift_allocObject();
    if (((ulong)PTR___swiftEmptyArrayStorage_1007028e8 >> 0x3e == 0) ||
       (_Var5 = Swift::_CocoaArrayWrapper::get_endIndex
                          ((_CocoaArrayWrapper)PTR___swiftEmptyArrayStorage_1007028e8), _Var5 == 0))
    {
      _swift_retain(puVar2);
      puVar6 = PTR___swiftEmptySetSingleton_1007028f8;
    }
    else {
      _swift_retain(puVar2);
      puVar6 = PTR___swiftEmptyArrayStorage_1007028e8;
      FUN_100496cec();
    }
    *(undefined **)(lVar4 + 0x10) = puVar6;
    *(code **)(lVar4 + 0x18) = FUN_100487274;
    *(undefined **)(lVar4 + 0x20) = puVar3;
    *(undefined8 *)(lVar4 + 0x28) = 0;
    _swift_release(puVar2);
    uVar7 = unaff_x20[0xd];
    unaff_x20[0xd] = lVar4;
    _swift_retain(lVar4);
    _swift_release(uVar7);
    lVar1 = 0;
  }
  _swift_retain(lVar1);
  return lVar4;
}

