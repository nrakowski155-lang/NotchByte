// rea decompile_all
// name: FUN_10025effc
// address: 0x10025effc
// body: available
// range: 0x10025effc-0x10025f1b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10025effc(undefined *param_1,undefined8 param_2,long param_3)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined **ppuVar5;
  Data DVar6;
  Data DVar7;
  undefined *puVar8;
  undefined *puVar9;
  Data DVar10;
  undefined *unaff_x20;
  undefined *unaff_x21;
  long lVar11;
  undefined1 auVar12 [16];
  undefined *local_88;
  undefined *puStack_80;
  undefined *local_70;
  undefined *local_68;
  
  uVar1 = *(undefined8 *)(unaff_x20 + 0x18);
  lVar11 = *(long *)(unaff_x20 + 0x20);
  FUN_10003655c();
  (**(code **)(lVar11 + 8))(param_1,param_2,*(undefined8 *)(param_3 + 0x10),uVar1,lVar11);
  if (unaff_x21 == (undefined *)0x0) {
    puVar2 = param_1;
    FUN_100242a50();
    puVar3 = &DAT_100770158;
    FUN_1001be828();
    puVar4 = puVar3;
    local_70 = puVar3;
    FUN_10023d974();
    ppuVar5 = &local_88;
    local_88 = puVar2;
    local_68 = puVar4;
    FUN_10003655c(ppuVar5,puVar3);
    DVar6.unknown = *ppuVar5 + 0x20;
    lVar11 = *(long *)(*ppuVar5 + 0x10);
    _swift_bridgeObjectRetain(puVar2);
    puVar9 = DVar6.unknown + lVar11;
    FUN_100243398(DVar6.unknown,puVar9);
    FUN_100009f08(&local_88);
    _swift_bridgeObjectRelease(puVar2);
    DVar10.unknown = DVar6.unknown;
    DVar7 = Foundation::Data::base64EncodedData((NSDataBase64EncodingOptions)0x0,DVar6);
    FUN_1000863a4(DVar6.unknown,puVar9);
    local_88 = DVar7.unknown;
    puStack_80 = DVar10.unknown;
    FUN_10026b364();
    puVar2 = puStack_80;
    puVar9 = local_88;
    puVar8 = local_88;
    FUN_100242a50(local_88,puStack_80);
    FUN_1000863a4(puVar9,puVar2);
    FUN_1000863a4(param_1,param_2);
    ppuVar5 = &local_88;
    local_88 = puVar8;
    local_70 = puVar3;
    local_68 = puVar4;
    FUN_10003655c(ppuVar5,puVar3);
    unaff_x21 = *ppuVar5 + 0x20;
    lVar11 = *(long *)(*ppuVar5 + 0x10);
    _swift_bridgeObjectRetain(puVar8);
    unaff_x20 = unaff_x21 + lVar11;
    FUN_100243398(unaff_x21,unaff_x20);
    FUN_100009f08(&local_88);
    _swift_bridgeObjectRelease(puVar8);
  }
  auVar12._8_8_ = unaff_x20;
  auVar12._0_8_ = unaff_x21;
  return auVar12;
}

