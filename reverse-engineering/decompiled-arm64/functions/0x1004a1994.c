// rea decompile_all
// name: FUN_1004a1994
// address: 0x1004a1994
// body: available
// range: 0x1004a1994-0x1004a1b0b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1004a1994(long param_1)

{
  ulong uVar1;
  URL UVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  long lVar6;
  code *pcVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined1 auStack_80 [8];
  long local_78;
  undefined *local_70;
  undefined *local_68;
  
  UVar2 = Foundation::URL::typeMetadataAccessor();
  lVar6 = *(long *)(UVar2.unknown + -8);
  puVar5 = auStack_80 + -(*(long *)(lVar6 + 0x40) + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_10077a010;
  FUN_1001be828();
  lVar10 = *(long *)(puVar3 + -8);
  lVar8 = (long)puVar5 - (*(long *)(lVar10 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar9 = *(long *)(param_1 + 0x10);
  puVar4 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (lVar9 != 0) {
    local_68 = PTR___swiftEmptyArrayStorage_1007028e8;
    local_70 = puVar3;
    FUN_1004a90b8(0,lVar9,0);
    param_1 = param_1 + ((ulong)*(byte *)(lVar6 + 0x50) + 0x20 &
                        ((ulong)*(byte *)(lVar6 + 0x50) ^ 0xffffffffffffffff));
    local_78 = *(long *)(lVar6 + 0x48);
    pcVar7 = *(code **)(lVar6 + 0x10);
    puVar4 = local_68;
    do {
      (*pcVar7)(puVar5,param_1,UVar2.unknown);
      _swift_dynamicCast(lVar8,puVar5,UVar2.unknown,local_70,7);
      uVar1 = *(ulong *)(puVar4 + 0x10);
      local_68 = puVar4;
      if (*(ulong *)(puVar4 + 0x18) >> 1 <= uVar1) {
        FUN_1004a90b8(1 < *(ulong *)(puVar4 + 0x18),uVar1 + 1,1);
      }
      puVar4 = local_68;
      *(ulong *)(local_68 + 0x10) = uVar1 + 1;
      FUN_1004a1e0c(lVar8,local_68 +
                          *(long *)(lVar10 + 0x48) * uVar1 +
                          ((ulong)*(byte *)(lVar10 + 0x50) + 0x20 &
                          ((ulong)*(byte *)(lVar10 + 0x50) ^ 0xffffffffffffffff)));
      param_1 = param_1 + local_78;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
  }
  return puVar4;
}

