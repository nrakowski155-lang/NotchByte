// rea decompile_all
// name: FUN_1003344a4
// address: 0x1003344a4
// body: available
// range: 0x1003344a4-0x10033467f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1003344a4(long param_1,_StringGuts param_2)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  char *pcVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined *puVar6;
  long lVar7;
  String SVar8;
  String SVar9;
  String SVar10;
  String SVar11;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  local_a0 = (undefined *)0x0;
  uStack_98 = 0xe000000000000000;
  Swift::_StringGuts::grow(0x10,param_2);
  _swift_bridgeObjectRelease(uStack_98);
  local_70 = 0x7475626972747441;
  uStack_68 = 0xec0000005b287365;
  lVar7 = *(long *)(param_1 + 0x10);
  puVar6 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (lVar7 != 0) {
    local_78 = PTR___swiftEmptyArrayStorage_1007028e8;
    _swift_bridgeObjectRetain(param_1);
    FUN_100335f80(0,lVar7,0);
    puVar4 = (undefined8 *)(param_1 + 0x40);
    do {
      puVar6 = local_78;
      uVar5 = *puVar4;
      uStack_98 = puVar4[-3];
      local_a0 = (undefined *)puVar4[-4];
      uStack_88 = puVar4[-1];
      uStack_90 = puVar4[-2];
      local_80 = uVar5;
      _swift_unknownObjectRetain(local_a0);
      _swift_bridgeObjectRetain(uVar5);
      SVar8 = Swift::String::_init(&local_a0,&DAT_10072fc30);
      uVar1 = *(ulong *)(puVar6 + 0x10);
      local_78 = puVar6;
      if (*(ulong *)(puVar6 + 0x18) >> 1 <= uVar1) {
        FUN_100335f80(1 < *(ulong *)(puVar6 + 0x18),uVar1 + 1,1);
      }
      puVar6 = local_78;
      *(ulong *)(local_78 + 0x10) = uVar1 + 1;
      *(String *)(local_78 + uVar1 * 0x10 + 0x20) = SVar8;
      puVar4 = puVar4 + 5;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
    _swift_bridgeObjectRelease(param_1);
  }
  pcVar3 = &DAT_100773e58;
  local_a0 = puVar6;
  FUN_1001be828();
  puVar4 = &DAT_100773e60;
  FUN_1001d7668(&DAT_100773e60,&DAT_100773e58,
                PTR_Swift__Swift__Array<undefined>_>Swift__BidirectionalCollection_100701700);
  SVar8.bridgeObject = (void *)0xe200000000000000;
  SVar8.str = (char *)0x202c;
  SVar8 = (extension_Swift)::Swift::BidirectionalCollection::_joined(SVar8);
  _swift_bridgeObjectRelease(puVar6);
  SVar10.bridgeObject = puVar4;
  SVar10.str = pcVar3;
  Swift::String::append(SVar8,SVar10);
  _swift_bridgeObjectRelease(SVar8.bridgeObject);
  SVar9.bridgeObject = (void *)0xe200000000000000;
  SVar9.str = &DAT_0000295d;
  SVar11.bridgeObject = puVar4;
  SVar11.str = pcVar3;
  Swift::String::append(SVar9,SVar11);
  auVar2._8_8_ = uStack_68;
  auVar2._0_8_ = local_70;
  return auVar2;
}

