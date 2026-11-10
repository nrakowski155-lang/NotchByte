// rea decompile_all
// name: FUN_1001d62fc
// address: 0x1001d62fc
// body: available
// range: 0x1001d62fc-0x1001d6467 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1001d62fc(code *param_1,undefined8 param_2,long param_3,long param_4)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  code *pcVar7;
  long unaff_x21;
  ulong uVar8;
  long local_70;
  undefined8 local_68;
  
  puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
  uVar4 = param_4 - param_3;
  if (SBORROW8(param_4,param_3)) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1,0x1001d6458);
    (*pcVar7)();
  }
  if (uVar4 != 0) {
    FUN_1001d753c(0,uVar4 & ((long)uVar4 >> 0x3f ^ 0xffffffffffffffffU),0);
    if ((long)uVar4 < 0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1,0x1001d645c);
      (*pcVar7)();
    }
    uVar8 = 0;
    lVar2 = param_4;
    if (param_4 <= param_3) {
      lVar2 = param_3;
    }
    do {
      if (uVar4 <= uVar8) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1,0x1001d6448);
        (*pcVar7)();
      }
      uVar1 = uVar8 + 1;
      if (SCARRY8(uVar8,1)) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1,0x1001d644c);
        (*pcVar7)();
      }
      local_70 = param_3 + uVar8;
      (*param_1)(&local_68,&local_70);
      uVar6 = local_68;
      if (unaff_x21 != 0) {
        _swift_release(puVar5);
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1,0x1001d6468);
        (*pcVar7)();
      }
      uVar3 = *(ulong *)(puVar5 + 0x10);
      if (*(ulong *)(puVar5 + 0x18) >> 1 <= uVar3) {
        FUN_1001d753c(1 < *(ulong *)(puVar5 + 0x18),uVar3 + 1,1);
      }
      *(ulong *)(puVar5 + 0x10) = uVar3 + 1;
      *(undefined8 *)(puVar5 + uVar3 * 8 + 0x20) = uVar6;
      if (param_4 < param_3) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1,0x1001d6450);
        (*pcVar7)();
      }
      uVar8 = uVar8 + 1;
      if ((lVar2 - param_3) + 1U == uVar8) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1,0x1001d6454);
        (*pcVar7)();
      }
    } while (uVar1 != uVar4);
  }
  return puVar5;
}

