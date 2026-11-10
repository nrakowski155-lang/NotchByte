// rea decompile_all
// name: FUN_100526fa8
// address: 0x100526fa8
// body: available
// range: 0x100526fa8-0x10052713f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100526fa8(long param_1)

{
  ulong uVar1;
  URL UVar2;
  undefined *puVar3;
  long extraout_x8;
  long extraout_x8_00;
  undefined1 *puVar4;
  long lVar5;
  code *pcVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined1 auStack_80 [8];
  long local_78;
  undefined *local_70;
  undefined *local_68;
  
  UVar2 = Foundation::URL::typeMetadataAccessor();
  lVar5 = *(long *)(UVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  puVar4 = auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_10077fd18;
  FUN_1001be828();
  lVar9 = *(long *)(puVar3 + -8);
  local_70 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  lVar7 = (long)puVar4 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar8 = *(long *)(param_1 + 0x10);
  puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (lVar8 != 0) {
    local_68 = PTR___swiftEmptyArrayStorage_1007028e8;
    FUN_100552d24(0,lVar8,0);
    param_1 = param_1 + ((ulong)*(byte *)(lVar5 + 0x50) + 0x20 &
                        ((ulong)*(byte *)(lVar5 + 0x50) ^ 0xffffffffffffffff));
    local_78 = *(long *)(lVar5 + 0x48);
    pcVar6 = *(code **)(lVar5 + 0x10);
    puVar3 = local_68;
    do {
      (*pcVar6)(puVar4,param_1,UVar2.unknown);
      _swift_dynamicCast(lVar7,puVar4,UVar2.unknown,local_70,7);
      uVar1 = *(ulong *)(puVar3 + 0x10);
      local_68 = puVar3;
      if (*(ulong *)(puVar3 + 0x18) >> 1 <= uVar1) {
        FUN_100552d24(1 < *(ulong *)(puVar3 + 0x18),uVar1 + 1,1);
      }
      puVar3 = local_68;
      *(ulong *)(local_68 + 0x10) = uVar1 + 1;
      FUN_100527e88(lVar7,local_68 +
                          *(long *)(lVar9 + 0x48) * uVar1 +
                          ((ulong)*(byte *)(lVar9 + 0x50) + 0x20 &
                          ((ulong)*(byte *)(lVar9 + 0x50) ^ 0xffffffffffffffff)));
      param_1 = param_1 + local_78;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
  }
  return puVar3;
}

