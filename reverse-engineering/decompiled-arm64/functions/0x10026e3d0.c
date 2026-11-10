// rea decompile_all
// name: FUN_10026e3d0
// address: 0x10026e3d0
// body: available
// range: 0x10026e3d0-0x10026e57b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10026e3d0(void)

{
  _StringGuts _Var1;
  _StringGuts _Var2;
  bool bVar3;
  Date DVar4;
  undefined7 extraout_var;
  long extraout_x8;
  undefined8 *unaff_x20;
  long lVar6;
  long lVar7;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined *local_78;
  undefined *puStack_70;
  undefined *local_60;
  undefined1 *local_58;
  undefined1 *puVar5;
  
  DVar4 = Foundation::Date::typeMetadataAccessor();
  lVar7 = *(long *)(DVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  lVar6 = (long)&local_a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  _Var1.unknown = (undefined *)*unaff_x20;
  _Var2.unknown = (undefined *)unaff_x20[1];
  if (_Var1.unknown != (undefined *)0xd000000000000019 ||
      _Var2.unknown != (undefined *)0x80000001005aa5c0) {
    bVar3 = Swift::_stringCompareWithSmolCheck(_Var1,_Var2,(_StringComparisonResult)0x19);
    puVar5 = (undefined1 *)CONCAT71(extraout_var,bVar3);
    if (!bVar3) {
      local_60 = &DAT_10071c318;
      FUN_10026f480();
      local_78 = _Var1.unknown;
      puStack_70 = _Var2.unknown;
      local_58 = puVar5;
      FUN_100235eec();
      _swift_allocError(&DAT_10071e1c0,puVar5,0,0);
      FUN_100236d30(&local_78,puVar5 + 0x50);
      local_80 = 0;
      uStack_98 = 0;
      local_a0 = 0;
      uStack_88 = 0;
      uStack_90 = 0;
      *puVar5 = 0;
      *(undefined8 *)(puVar5 + 8) = 0;
      *(undefined8 *)(puVar5 + 0x10) = 0;
      *(undefined8 *)(puVar5 + 0x90) = 0;
      *(undefined8 *)(puVar5 + 0x88) = 0;
      *(undefined8 *)(puVar5 + 0x98) = 0;
      *(undefined8 *)(puVar5 + 0x80) = 0;
      *(undefined8 *)(puVar5 + 0x78) = 0;
      *(undefined8 *)(puVar5 + 0x18) = 0xd00000000000001b;
      *(undefined8 *)(puVar5 + 0x20) = 0x80000001005aa5e0;
      *(undefined8 *)(puVar5 + 0x30) = 0;
      *(undefined8 *)(puVar5 + 0x28) = 0;
      *(undefined8 *)(puVar5 + 0x40) = 0;
      *(undefined8 *)(puVar5 + 0x38) = 0;
      *(undefined8 *)(puVar5 + 0x48) = 0;
      _swift_bridgeObjectRetain(_Var2.unknown);
      FUN_100235f2c(&local_a0,puVar5 + 0x78);
      FUN_100235f74(&local_78);
      _swift_willThrow();
      return;
    }
  }
  FUN_10026ceb0();
  Foundation::Date::init();
  FUN_100236b84(lVar6);
  (**(code **)(lVar7 + 8))(lVar6,DVar4.unknown);
  return;
}

