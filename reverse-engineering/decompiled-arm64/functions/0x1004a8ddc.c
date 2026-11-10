// rea decompile_all
// name: FUN_1004a8ddc
// address: 0x1004a8ddc
// body: available
// range: 0x1004a8ddc-0x1004a8f3b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004a8ddc(long param_1,uint param_2,uint param_3,uint param_4)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined *puVar5;
  long lVar6;
  undefined1 auStack_90 [24];
  undefined8 local_78;
  long lStack_70;
  undefined *local_68;
  
  lVar4 = *(long *)(param_1 + 0x10);
  if (lVar4 == 0) {
    _swift_bridgeObjectRelease(param_1);
    puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
  }
  else {
    local_68 = PTR___swiftEmptyArrayStorage_1007028e8;
    FUN_1004a913c(0,lVar4,0);
    lVar6 = param_1 + 0x20;
    do {
      puVar5 = local_68;
      FUN_10009c0cc(lVar6,auStack_90);
      lVar3 = lStack_70;
      uVar2 = local_78;
      FUN_10003655c(auStack_90,local_78);
      (**(code **)(lVar3 + 8))();
      FUN_100009f08(auStack_90);
      uVar1 = *(ulong *)(puVar5 + 0x10);
      local_68 = puVar5;
      if (*(ulong *)(puVar5 + 0x18) >> 1 <= uVar1) {
        FUN_1004a913c(1 < *(ulong *)(puVar5 + 0x18),uVar1 + 1,1);
      }
      puVar5 = local_68;
      *(ulong *)(local_68 + 0x10) = uVar1 + 1;
      *(undefined8 *)(local_68 + uVar1 * 0x10 + 0x20) = uVar2;
      *(long *)(local_68 + uVar1 * 0x10 + 0x28) = lVar3;
      lVar6 = lVar6 + 0x28;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
    _swift_bridgeObjectRelease(param_1);
  }
  _objc_allocWithZone();
  FUN_1004a7f70(puVar5,param_2 & 1,param_3 & 1,param_4 & 1);
  return;
}

