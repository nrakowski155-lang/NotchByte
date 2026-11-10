// rea decompile_all
// name: FUN_1001bfd24
// address: 0x1001bfd24
// body: available
// range: 0x1001bfd24-0x1001bfe93 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1001bfd24(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  _CocoaArrayWrapper _Var2;
  ulong uVar3;
  ulong uVar4;
  undefined *puVar5;
  code *pcVar6;
  long lVar7;
  undefined *puVar8;
  ulong uVar9;
  
  puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
  uVar4 = param_2 - param_1;
  if (SBORROW8(param_2,param_1)) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1,0x1001bfe90);
    (*pcVar6)();
  }
  if (uVar4 != 0) {
    FUN_1001bf3b8(0,uVar4 & ((long)uVar4 >> 0x3f ^ 0xffffffffffffffffU),0);
    if ((param_2 < param_1) || ((long)uVar4 < 0)) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1,0x1001bfe94);
      (*pcVar6)();
    }
    uVar9 = 0;
    puVar8 = *(undefined **)(param_3 + 0x10);
    _Var2.unknown = (undefined *)((ulong)puVar8 & 0xffffffffffffff8);
    if ((long)puVar8 < 0) {
      _Var2.unknown = puVar8;
    }
    do {
      if (uVar4 <= uVar9) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x1001bfe80);
        (*pcVar6)();
      }
      uVar1 = uVar9 + 1;
      if (SCARRY8(uVar9,1)) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x1001bfe84);
        (*pcVar6)();
      }
      if ((ulong)puVar8 >> 0x3e == 0) {
        lVar7 = *(long *)((undefined *)((ulong)puVar8 & 0xffffffffffffff8) + 0x10);
      }
      else {
        lVar7 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
      }
      if (SBORROW8(lVar7,1)) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x1001bfe88);
        (*pcVar6)();
      }
      uVar3 = *(ulong *)(puVar5 + 0x10);
      if (*(ulong *)(puVar5 + 0x18) >> 1 <= uVar3) {
        FUN_1001bf3b8(1 < *(ulong *)(puVar5 + 0x18),uVar3 + 1,1);
      }
      *(ulong *)(puVar5 + 0x10) = uVar3 + 1;
      *(double *)(puVar5 + uVar3 * 8 + 0x20) =
           (double)(long)(param_1 + uVar9) / (double)(lVar7 + -1);
      if (param_2 <= (long)(param_1 + uVar9)) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x1001bfe8c);
        (*pcVar6)();
      }
      uVar9 = uVar9 + 1;
    } while (uVar1 != uVar4);
  }
  return puVar5;
}

