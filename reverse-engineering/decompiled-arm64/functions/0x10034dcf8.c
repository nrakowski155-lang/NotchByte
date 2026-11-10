// rea decompile_all
// name: thunk_FUN_10034dcfc
// address: 0x10034dcf8
// body: available
// range: 0x10034dcf8-0x10034dcfb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * thunk_FUN_10034dcfc(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  code *pcVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined8 uStack_48;
  
  if (param_1 < 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1,0x10034dfa0);
    (*pcVar6)();
  }
  puVar9 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (param_1 != 0) {
    do {
      uStack_48 = 0;
      _swift_stdlib_random(&uStack_48,8);
      uVar5 = uStack_48;
      puVar7 = puVar9;
      _swift_isUniquelyReferenced_nonNull_native();
      puVar8 = puVar9;
      if (((ulong)puVar7 & 1) == 0) {
        puVar8 = (undefined *)0x0;
        FUN_100334ed0(0,*(long *)(puVar9 + 0x10) + 1,1,puVar9);
      }
      uVar4 = *(ulong *)(puVar8 + 0x10);
      uVar1 = uVar4 + 1;
      puVar9 = puVar8;
      if (*(ulong *)(puVar8 + 0x18) >> 1 <= uVar4) {
        puVar9 = (undefined *)(ulong)(1 < *(ulong *)(puVar8 + 0x18));
        FUN_100334ed0(puVar9,uVar1,1,puVar8);
      }
      *(ulong *)(puVar9 + 0x10) = uVar1;
      puVar9[uVar4 + 0x20] = (char)uVar5;
      uVar2 = uVar4 + 2;
      puVar7 = puVar9;
      if (*(ulong *)(puVar9 + 0x18) >> 1 <= uVar1) {
        puVar7 = (undefined *)(ulong)(1 < *(ulong *)(puVar9 + 0x18));
        FUN_100334ed0(puVar7,uVar2,1,puVar9);
      }
      *(ulong *)(puVar7 + 0x10) = uVar2;
      puVar7[uVar4 + 0x21] = (char)((ulong)uVar5 >> 8);
      uVar1 = uVar4 + 3;
      puVar9 = puVar7;
      if (*(ulong *)(puVar7 + 0x18) >> 1 <= uVar2) {
        puVar9 = (undefined *)(ulong)(1 < *(ulong *)(puVar7 + 0x18));
        FUN_100334ed0(puVar9,uVar1,1,puVar7);
      }
      *(ulong *)(puVar9 + 0x10) = uVar1;
      puVar9[uVar4 + 0x22] = (char)((ulong)uVar5 >> 0x10);
      uVar2 = uVar4 + 4;
      puVar7 = puVar9;
      if (*(ulong *)(puVar9 + 0x18) >> 1 <= uVar1) {
        puVar7 = (undefined *)(ulong)(1 < *(ulong *)(puVar9 + 0x18));
        FUN_100334ed0(puVar7,uVar2,1,puVar9);
      }
      *(ulong *)(puVar7 + 0x10) = uVar2;
      puVar7[uVar4 + 0x23] = (char)((ulong)uVar5 >> 0x18);
      uVar1 = uVar4 + 5;
      puVar9 = puVar7;
      if (*(ulong *)(puVar7 + 0x18) >> 1 <= uVar2) {
        puVar9 = (undefined *)(ulong)(1 < *(ulong *)(puVar7 + 0x18));
        FUN_100334ed0(puVar9,uVar1,1,puVar7);
      }
      *(ulong *)(puVar9 + 0x10) = uVar1;
      puVar9[uVar4 + 0x24] = (char)((ulong)uVar5 >> 0x20);
      uVar2 = uVar4 + 6;
      puVar7 = puVar9;
      if (*(ulong *)(puVar9 + 0x18) >> 1 <= uVar1) {
        puVar7 = (undefined *)(ulong)(1 < *(ulong *)(puVar9 + 0x18));
        FUN_100334ed0(puVar7,uVar2,1,puVar9);
      }
      *(ulong *)(puVar7 + 0x10) = uVar2;
      puVar7[uVar4 + 0x25] = (char)((ulong)uVar5 >> 0x28);
      uVar1 = uVar4 + 7;
      puVar8 = puVar7;
      if (*(ulong *)(puVar7 + 0x18) >> 1 <= uVar2) {
        puVar8 = (undefined *)(ulong)(1 < *(ulong *)(puVar7 + 0x18));
        FUN_100334ed0(puVar8,uVar1,1,puVar7);
      }
      *(ulong *)(puVar8 + 0x10) = uVar1;
      puVar8[uVar4 + 0x26] = (char)((ulong)uVar5 >> 0x30);
      lVar3 = uVar4 + 8;
      puVar9 = puVar8;
      if (*(ulong *)(puVar8 + 0x18) >> 1 <= uVar1) {
        puVar9 = (undefined *)(ulong)(1 < *(ulong *)(puVar8 + 0x18));
        FUN_100334ed0(puVar9,lVar3,1,puVar8);
      }
      *(long *)(puVar9 + 0x10) = lVar3;
      puVar9[uVar4 + 0x27] = (char)((ulong)uVar5 >> 0x38);
    } while (lVar3 < param_1);
  }
  return puVar9;
}

