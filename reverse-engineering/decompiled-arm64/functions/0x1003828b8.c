// rea decompile_all
// name: FUN_1003828b8
// address: 0x1003828b8
// body: available
// range: 0x1003828b8-0x100382a1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


String FUN_1003828b8(undefined8 *param_1)

{
  ulong uVar1;
  undefined *puVar2;
  long lVar3;
  String SVar4;
  undefined *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined *local_58;
  
  lVar3 = param_1[2];
  puVar2 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (lVar3 != 0) {
    local_58 = PTR___swiftEmptyArrayStorage_1007028e8;
    FUN_100335f80(0,lVar3,0);
    do {
      puVar2 = local_58;
      uStack_70 = param_1[5];
      local_78 = (undefined *)param_1[4];
      uStack_60 = param_1[7];
      local_68 = param_1[6];
      FUN_1003838b0(local_78,uStack_70,local_68,uStack_60);
      SVar4 = Swift::String::_init(&local_78,&DAT_1007329b0);
      uVar1 = *(ulong *)(puVar2 + 0x10);
      local_58 = puVar2;
      if (*(ulong *)(puVar2 + 0x18) >> 1 <= uVar1) {
        FUN_100335f80(1 < *(ulong *)(puVar2 + 0x18),uVar1 + 1,1);
      }
      *(ulong *)(local_58 + 0x10) = uVar1 + 1;
      *(String *)(local_58 + uVar1 * 0x10 + 0x20) = SVar4;
      lVar3 = lVar3 + -1;
      puVar2 = local_58;
      param_1 = param_1 + 4;
    } while (lVar3 != 0);
  }
  local_78 = puVar2;
  FUN_1001be828(&DAT_100773e58);
  FUN_1001d7668(&DAT_100773e60,&DAT_100773e58,
                PTR_Swift__Swift__Array<undefined>_>Swift__BidirectionalCollection_100701700);
  SVar4.bridgeObject = (void *)0xe200000000000000;
  SVar4.str = (char *)0x202c;
  SVar4 = (extension_Swift)::Swift::BidirectionalCollection::_joined(SVar4);
  _swift_bridgeObjectRelease(puVar2);
  return SVar4;
}

