// rea decompile_all
// name: FUN_100552ab0
// address: 0x100552ab0
// body: available
// range: 0x100552ab0-0x100552d23 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100552ab0(uint param_1)

{
  ulong uVar1;
  uint uVar2;
  undefined *puVar3;
  byte bVar4;
  undefined *puVar5;
  
  bVar4 = DAT_10077eee8;
  puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (1 < DAT_10077eee8 - 2) {
    uVar2 = param_1;
    if (DAT_10077eee8 == 0) {
      uVar2 = param_1 >> 1;
    }
    if ((uVar2 & 1) != 0) {
      FUN_100552d78(0,1,1);
      uVar1 = *(ulong *)(puVar3 + 0x10);
      if (*(ulong *)(puVar3 + 0x18) >> 1 <= uVar1) {
        FUN_100552d78(1 < *(ulong *)(puVar3 + 0x18),uVar1 + 1,1);
      }
      *(ulong *)(puVar3 + 0x10) = uVar1 + 1;
      puVar3[uVar1 + 0x20] = bVar4;
    }
  }
  bVar4 = DAT_10077eee9;
  if (1 < DAT_10077eee9 - 2) {
    uVar2 = param_1;
    if (DAT_10077eee9 == 0) {
      uVar2 = param_1 >> 1;
    }
    if ((uVar2 & 1) != 0) {
      puVar5 = puVar3;
      _swift_isUniquelyReferenced_nonNull_native();
      if (((ulong)puVar5 & 1) == 0) {
        FUN_100552d78(0,*(long *)(puVar3 + 0x10) + 1,1);
      }
      uVar1 = *(ulong *)(puVar3 + 0x10);
      if (*(ulong *)(puVar3 + 0x18) >> 1 <= uVar1) {
        FUN_100552d78(1 < *(ulong *)(puVar3 + 0x18),uVar1 + 1,1);
      }
      *(ulong *)(puVar3 + 0x10) = uVar1 + 1;
      puVar3[uVar1 + 0x20] = bVar4;
    }
  }
  bVar4 = DAT_10077eeea;
  if (1 < DAT_10077eeea - 2) {
    uVar2 = param_1;
    if (DAT_10077eeea == 0) {
      uVar2 = param_1 >> 1;
    }
    if ((uVar2 & 1) != 0) {
      puVar5 = puVar3;
      _swift_isUniquelyReferenced_nonNull_native();
      if (((ulong)puVar5 & 1) == 0) {
        FUN_100552d78(0,*(long *)(puVar3 + 0x10) + 1,1);
      }
      uVar1 = *(ulong *)(puVar3 + 0x10);
      if (*(ulong *)(puVar3 + 0x18) >> 1 <= uVar1) {
        FUN_100552d78(1 < *(ulong *)(puVar3 + 0x18),uVar1 + 1,1);
      }
      *(ulong *)(puVar3 + 0x10) = uVar1 + 1;
      puVar3[uVar1 + 0x20] = bVar4;
    }
  }
  bVar4 = DAT_10077eeeb;
  if (1 < DAT_10077eeeb - 2) {
    if (DAT_10077eeeb == 0) {
      param_1 = param_1 >> 1;
    }
    if ((param_1 & 1) != 0) {
      puVar5 = puVar3;
      _swift_isUniquelyReferenced_nonNull_native();
      if (((ulong)puVar5 & 1) == 0) {
        FUN_100552d78(0,*(long *)(puVar3 + 0x10) + 1,1);
      }
      uVar1 = *(ulong *)(puVar3 + 0x10);
      if (*(ulong *)(puVar3 + 0x18) >> 1 <= uVar1) {
        FUN_100552d78(1 < *(ulong *)(puVar3 + 0x18),uVar1 + 1,1);
      }
      *(ulong *)(puVar3 + 0x10) = uVar1 + 1;
      puVar3[uVar1 + 0x20] = bVar4;
    }
  }
  return puVar3;
}

