// rea decompile_all
// name: FUN_1001bfe94
// address: 0x1001bfe94
// body: available
// range: 0x1001bfe94-0x1001bfff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined *
FUN_1001bfe94(double param_1,ulong param_2,ulong param_3,undefined8 param_4,uint param_5)

{
  ulong uVar1;
  ulong uVar2;
  undefined *puVar3;
  code *pcVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  
  puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
  uVar7 = param_3 - param_2;
  if (param_3 < param_2) {
    if ((long)(param_2 - param_3) < 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1001bfff0);
      (*pcVar4)();
    }
    uVar7 = -(param_2 - param_3);
  }
  else if ((long)uVar7 < 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x1001bfff4);
    (*pcVar4)();
  }
  if (uVar7 != 0) {
    FUN_1001bf3d4(0,uVar7 & ((long)uVar7 >> 0x3f ^ 0xffffffffffffffffU),0);
    if ((param_3 < param_2) || ((long)uVar7 < 0)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1001bffec);
      (*pcVar4)();
    }
    lVar6 = 0;
    do {
      uVar1 = lVar6 + 1;
      if (SCARRY8(lVar6,1)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1001bffe4);
        (*pcVar4)();
      }
      uVar5 = (ulong)param_5;
      FUN_1001bf7ac((double)(param_2 + lVar6) * param_1);
      uVar2 = *(ulong *)(puVar3 + 0x10);
      if (*(ulong *)(puVar3 + 0x18) >> 1 <= uVar2) {
        FUN_1001bf3d4(1 < *(ulong *)(puVar3 + 0x18),uVar2 + 1,1);
      }
      *(ulong *)(puVar3 + 0x10) = uVar2 + 1;
      *(ulong *)(puVar3 + uVar2 * 8 + 0x20) = uVar5;
      lVar6 = lVar6 + 1;
      if (param_3 <= (param_2 + lVar6) - 1) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1001bffe8);
        (*pcVar4)();
      }
    } while (uVar1 != uVar7);
  }
  return puVar3;
}

