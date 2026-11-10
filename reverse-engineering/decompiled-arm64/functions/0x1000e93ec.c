// rea decompile_all
// name: FUN_1000e93ec
// address: 0x1000e93ec
// body: available
// range: 0x1000e93ec-0x1000e9603 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1000e93ec(long param_1)

{
  ulong uVar1;
  long lVar2;
  undefined *puVar3;
  URL UVar4;
  undefined1 *puVar5;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  undefined1 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  code *pcVar10;
  long local_90;
  undefined1 auStack_88 [32];
  undefined *local_68;
  
  puVar3 = &DAT_100765be0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  puVar6 = auStack_88 + (-8 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  UVar4 = Foundation::URL::typeMetadataAccessor();
  lVar9 = *(long *)(UVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  lVar7 = (long)puVar6 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_90 = lVar7 - extraout_x12;
  lVar8 = *(long *)(param_1 + 0x10);
  local_68 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_1001b44ac(0,lVar8,0);
  puVar3 = local_68;
  while( true ) {
    if (lVar8 == 0) {
      return puVar3;
    }
    param_1 = param_1 + 0x20;
    FUN_10000e624(param_1,auStack_88);
    puVar5 = puVar6;
    _swift_dynamicCast(puVar6,auStack_88,PTR___type_metadata_for_Any_1007028c8 + 8,UVar4.unknown,6);
    if ((int)puVar5 == 0) break;
    (**(code **)(lVar9 + 0x38))(puVar6,0,1,UVar4.unknown);
    lVar2 = local_90;
    pcVar10 = *(code **)(lVar9 + 0x20);
    (*pcVar10)(local_90,puVar6,UVar4.unknown);
    (*pcVar10)(lVar7,lVar2,UVar4.unknown);
    uVar1 = *(ulong *)(puVar3 + 0x10);
    local_68 = puVar3;
    if (*(ulong *)(puVar3 + 0x18) >> 1 <= uVar1) {
      FUN_1001b44ac(1 < *(ulong *)(puVar3 + 0x18),uVar1 + 1,1);
    }
    puVar3 = local_68;
    *(ulong *)(local_68 + 0x10) = uVar1 + 1;
    (*pcVar10)(local_68 +
               *(long *)(lVar9 + 0x48) * uVar1 +
               ((ulong)*(byte *)(lVar9 + 0x50) + 0x20 &
               ((ulong)*(byte *)(lVar9 + 0x50) ^ 0xffffffffffffffff)),lVar7,UVar4.unknown);
    lVar8 = lVar8 + -1;
  }
  _swift_release(puVar3);
  (**(code **)(lVar9 + 0x38))(puVar6,1,1,UVar4.unknown);
  FUN_10008d368(puVar6);
  return (undefined *)0x0;
}

