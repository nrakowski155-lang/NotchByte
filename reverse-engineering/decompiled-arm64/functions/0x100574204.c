// rea decompile_all
// name: FUN_100574204
// address: 0x100574204
// body: available
// range: 0x100574204-0x10057432b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100574204(long param_1)

{
  ulong uVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 local_90;
  undefined1 auStack_88 [32];
  undefined *local_68;
  
  lVar6 = *(long *)(param_1 + 0x10);
  local_68 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_100552db0(0,lVar6,0);
  puVar3 = PTR___type_metadata_for_Any_1007028c8;
  puVar2 = local_68;
  while( true ) {
    if (lVar6 == 0) {
      return puVar2;
    }
    param_1 = param_1 + 0x20;
    local_68 = puVar2;
    FUN_10000e624(param_1,auStack_88);
    uVar5 = 0;
    FUN_10000f128(0,&DAT_1007803b0,&PTR__OBJC_CLASS___NSImage_1007468d0);
    iVar4 = (int)&local_90;
    _swift_dynamicCast(&local_90,auStack_88,puVar3 + 8,uVar5,6);
    uVar5 = local_90;
    if (iVar4 == 0) break;
    uVar1 = *(ulong *)(puVar2 + 0x10);
    local_68 = puVar2;
    if (*(ulong *)(puVar2 + 0x18) >> 1 <= uVar1) {
      FUN_100552db0(1 < *(ulong *)(puVar2 + 0x18),uVar1 + 1,1);
    }
    *(ulong *)(local_68 + 0x10) = uVar1 + 1;
    *(undefined8 *)(local_68 + uVar1 * 8 + 0x20) = uVar5;
    lVar6 = lVar6 + -1;
    puVar2 = local_68;
  }
  _swift_release(puVar2);
  return (undefined *)0x0;
}

