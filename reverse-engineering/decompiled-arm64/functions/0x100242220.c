// rea decompile_all
// name: FUN_100242220
// address: 0x100242220
// body: available
// range: 0x100242220-0x100242433 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100242220(undefined1 *param_1,ulong param_2)

{
  uint uVar1;
  NSDataBase64DecodingOptions NVar2;
  undefined1 *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  NSDataBase64DecodingOptions *pNVar6;
  undefined *puVar7;
  NSDataBase64DecodingOptions NVar8;
  undefined *puVar9;
  uint uVar10;
  undefined *unaff_x24;
  undefined *unaff_x25;
  long lVar11;
  undefined1 auVar12 [16];
  NSDataBase64DecodingOptions local_88;
  undefined *puStack_80;
  undefined *local_70;
  undefined *local_68;
  
  FUN_100242434();
  uVar1 = (uint)(param_2 >> 0x20);
  uVar10 = uVar1 >> 0x1e;
  if (uVar1 >> 0x1e < 2) {
    if (uVar10 == 0) {
      if ((param_2 & 0xff000000000000) != 0) {
LAB_100242280:
        puVar3 = param_1;
        FUN_100242a50(param_1,param_2);
        puVar4 = &DAT_100770158;
        FUN_1001be828();
        puVar5 = puVar4;
        local_70 = puVar4;
        FUN_10023d974();
        pNVar6 = &local_88;
        local_88.unknown = puVar3;
        local_68 = puVar5;
        FUN_10003655c(pNVar6,puVar4);
        puVar7 = pNVar6->unknown + 0x20;
        lVar11 = *(long *)(pNVar6->unknown + 0x10);
        _swift_bridgeObjectRetain(puVar3);
        puVar9 = puVar7 + lVar11;
        FUN_100243398();
        FUN_100009f08(&local_88);
        _swift_bridgeObjectRelease(puVar3);
        local_88.unknown = puVar7;
        puStack_80 = puVar9;
        FUN_10026aed8();
        puVar7 = puStack_80;
        NVar2.unknown = local_88.unknown;
        NVar8.unknown = local_88.unknown;
        puVar9 = puStack_80;
        Foundation::Data::_init(local_88);
        FUN_1000863a4(NVar2.unknown,puVar7);
        puVar7 = PTR___swiftEmptyArrayStorage_1007028e8;
        if ((ulong)puVar9 >> 0x3c < 0xf) {
          puVar7 = NVar8.unknown;
          FUN_100242a50(NVar8.unknown,puVar9);
          FUN_1000b5038(NVar8.unknown,puVar9);
        }
        pNVar6 = &local_88;
        local_88.unknown = puVar7;
        local_70 = puVar4;
        local_68 = puVar5;
        FUN_10003655c(pNVar6,puVar4);
        unaff_x24 = pNVar6->unknown + 0x20;
        lVar11 = *(long *)(pNVar6->unknown + 0x10);
        _swift_bridgeObjectRetain(puVar7);
        unaff_x25 = unaff_x24 + lVar11;
        FUN_100243398(unaff_x24,unaff_x25);
        FUN_100009f08(&local_88);
        _swift_bridgeObjectRelease(puVar7);
        FUN_1000863a4(param_1,param_2);
        goto LAB_100242408;
      }
    }
    else if ((long)(int)param_1 != (long)param_1 >> 0x20) goto LAB_100242280;
  }
  else if ((uVar10 == 2) && (*(long *)(param_1 + 0x10) != *(long *)(param_1 + 0x18)))
  goto LAB_100242280;
  puVar3 = param_1;
  FUN_1002433fc();
  _swift_allocError(&DAT_10071d440,puVar3,0,0);
  *puVar3 = 2;
  _swift_willThrow();
  FUN_1000863a4(param_1,param_2);
LAB_100242408:
  auVar12._8_8_ = unaff_x25;
  auVar12._0_8_ = unaff_x24;
  return auVar12;
}

