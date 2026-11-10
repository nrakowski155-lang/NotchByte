// rea decompile_all
// name: thunk_FUN_100462f94
// address: 0x100461934
// body: available
// range: 0x100461934-0x100461937 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 thunk_FUN_100462f94(long param_1,ulong param_2)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  long lStack_60;
  ulong uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 uStack_40;
  undefined *puStack_38;
  
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  puStack_38 = PTR___swiftEmptyArrayStorage_1007028e8;
  uVar1 = (uint)(param_2 >> 0x20);
  uVar3 = uVar1 >> 0x1e;
  if (uVar1 >> 0x1e < 2) {
    if (uVar3 == 0) {
      uVar5 = param_2 >> 0x30 & 0xff;
      if (uVar5 == 0) goto LAB_10046306c;
    }
    else {
      iVar4 = (int)((ulong)param_1 >> 0x20);
      if (SBORROW4(iVar4,(int)param_1)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004630a0);
        (*pcVar2)();
      }
      uVar5 = (ulong)(iVar4 - (int)param_1);
joined_r0x000100462ff4:
      if ((long)uVar5 < 1) goto LAB_10046306c;
    }
    uStack_58 = uVar5 >> 3;
    lStack_60 = 8 - (uVar5 & 7);
    if ((uVar5 & 7) == 0) {
      uStack_58 = uStack_58 - 1;
      lStack_60 = 0;
    }
    FUN_10046246c(param_1,param_2,&lStack_60,8,&uStack_50,&uStack_58);
    FUN_1000863a4(param_1,param_2);
  }
  else {
    if (uVar3 == 2) {
      uVar5 = *(long *)(param_1 + 0x18) - *(long *)(param_1 + 0x10);
      if (SBORROW8(*(long *)(param_1 + 0x18),*(long *)(param_1 + 0x10))) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10046309c);
        (*pcVar2)();
      }
      goto joined_r0x000100462ff4;
    }
LAB_10046306c:
    FUN_1000863a4();
    uStack_50 = 0;
  }
  return uStack_50;
}

