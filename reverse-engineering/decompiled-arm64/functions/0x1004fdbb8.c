// rea decompile_all
// name: FUN_1004fdbb8
// address: 0x1004fdbb8
// body: available
// range: 0x1004fdbb8-0x1004fdd27 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1004fdbb8(code *param_1,undefined8 param_2,long param_3)

{
  undefined *puVar1;
  code *pcVar2;
  ulong uVar3;
  undefined *puVar4;
  long unaff_x21;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  undefined1 auStack_b0 [40];
  undefined1 auStack_88 [40];
  
  puVar1 = PTR___swiftEmptyArrayStorage_1007028e8;
  uVar7 = *(ulong *)(param_3 + 0x10);
  if (uVar7 != 0) {
    uVar5 = 0;
    lVar6 = param_3 + 0x20;
    do {
      if (*(ulong *)(param_3 + 0x10) <= uVar5) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004fdd28);
        (*pcVar2)();
      }
      FUN_10009c0cc(lVar6,auStack_88);
      uVar3 = 0;
      (*param_1)();
      if (unaff_x21 != 0) {
        FUN_100009f08(auStack_88);
        _swift_release(puVar1);
        break;
      }
      if ((uVar3 & 1) == 0) {
        FUN_100009f08(auStack_88);
      }
      else {
        FUN_10009c110(auStack_88,auStack_b0);
        puVar4 = puVar1;
        _swift_isUniquelyReferenced_nonNull_native();
        if (((ulong)puVar4 & 1) == 0) {
          FUN_1004b2260(0,*(long *)(puVar1 + 0x10) + 1,1);
        }
        uVar3 = *(ulong *)(puVar1 + 0x10);
        if (*(ulong *)(puVar1 + 0x18) >> 1 <= uVar3) {
          FUN_1004b2260(1 < *(ulong *)(puVar1 + 0x18),uVar3 + 1,1);
        }
        *(ulong *)(puVar1 + 0x10) = uVar3 + 1;
        FUN_10009c110(auStack_b0,puVar1 + uVar3 * 0x28 + 0x20);
      }
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 0x28;
    } while (uVar7 != uVar5);
  }
  _swift_bridgeObjectRelease(param_3);
  return puVar1;
}

