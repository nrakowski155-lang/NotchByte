// rea decompile_all
// name: FUN_1001bfff4
// address: 0x1001bfff4
// body: available
// range: 0x1001bfff4-0x1001c016b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined * FUN_1001bfff4(ulong param_1,ulong param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined *puVar3;
  code *pcVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  
  puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
  uVar8 = param_2 - param_1;
  if (param_2 < param_1) {
    if ((long)(param_1 - param_2) < 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1001c0168);
      (*pcVar4)();
    }
    uVar8 = -(param_1 - param_2);
  }
  else if ((long)uVar8 < 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x1001c016c);
    (*pcVar4)();
  }
  if (uVar8 != 0) {
    FUN_1001bf3d4(0,uVar8 & ((long)uVar8 >> 0x3f ^ 0xffffffffffffffffU),0);
    if ((param_2 < param_1) || ((long)uVar8 < 0)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1001c0164);
      (*pcVar4)();
    }
    lVar7 = 0;
    uVar6 = *(ulong *)(param_3 + 0x10);
    do {
      uVar1 = lVar7 + 1;
      if (SCARRY8(lVar7,1)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1001c0158);
        (*pcVar4)();
      }
      if ((uVar6 & 0xc000000000000001) == 0) {
        if (*(long *)((uVar6 & 0xffffffffffffff8) + 0x10) == 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x1001c0160);
          (*pcVar4)();
        }
        uVar5 = *(undefined8 *)(uVar6 + 0x20);
      }
      else {
        uVar5 = 0;
        FUN_1001bfb60(0,uVar6);
      }
      uVar2 = *(ulong *)(puVar3 + 0x10);
      if (*(ulong *)(puVar3 + 0x18) >> 1 <= uVar2) {
        FUN_1001bf3d4(1 < *(ulong *)(puVar3 + 0x18),uVar2 + 1,1);
      }
      *(ulong *)(puVar3 + 0x10) = uVar2 + 1;
      *(undefined8 *)(puVar3 + uVar2 * 8 + 0x20) = uVar5;
      lVar7 = lVar7 + 1;
      if (param_2 <= (param_1 - 1) + lVar7) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1001c015c);
        (*pcVar4)();
      }
    } while (uVar1 != uVar8);
  }
  return puVar3;
}

