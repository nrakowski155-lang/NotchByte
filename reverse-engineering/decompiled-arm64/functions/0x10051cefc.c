// rea decompile_all
// name: FUN_10051cefc
// address: 0x10051cefc
// body: available
// range: 0x10051cefc-0x10051cffb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10051cefc(long param_1)

{
  ulong uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *puVar6;
  long lVar7;
  undefined1 auStack_98 [32];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined *local_68;
  
  lVar7 = *(long *)(param_1 + 0x10);
  local_68 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (lVar7 != 0) {
    FUN_10051f3a8(0,lVar7,0);
    puVar3 = PTR___type_metadata_for_Any_1007028c8;
    puVar2 = PTR___type_metadata_for_Swift_String_100701480;
    do {
      puVar6 = local_68;
      param_1 = param_1 + 0x20;
      FUN_10000e624(param_1,auStack_98);
      _swift_dynamicCast(&local_78,auStack_98,puVar3 + 8,puVar2,7);
      uVar5 = uStack_70;
      uVar4 = local_78;
      uVar1 = *(ulong *)(puVar6 + 0x10);
      local_68 = puVar6;
      if (*(ulong *)(puVar6 + 0x18) >> 1 <= uVar1) {
        FUN_10051f3a8(1 < *(ulong *)(puVar6 + 0x18),uVar1 + 1,1);
      }
      *(ulong *)(local_68 + 0x10) = uVar1 + 1;
      *(undefined8 *)(local_68 + uVar1 * 0x10 + 0x20) = uVar4;
      *(undefined8 *)(local_68 + uVar1 * 0x10 + 0x28) = uVar5;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  return local_68;
}

