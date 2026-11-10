// rea decompile_all
// name: FUN_1003e266c
// address: 0x1003e266c
// body: available
// range: 0x1003e266c-0x1003e2763 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003e266c(long *param_1,undefined8 param_2,long param_3,long param_4,long param_5)

{
  ulong uVar1;
  code *pcVar2;
  long lVar3;
  undefined1 uVar4;
  long *unaff_x20;
  long lVar5;
  long in_register_00005028;
  long in_register_00005048;
  long in_register_00005068;
  long local_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  long local_60;
  long lStack_58;
  long lStack_50;
  long lStack_48;
  undefined1 local_40;
  
  lVar3 = *unaff_x20;
  if (lVar3 == 0) {
    uVar1 = unaff_x20[1];
    if (uVar1 == unaff_x20[2]) {
      lVar3 = 0;
      lVar5 = 0;
      uVar4 = 0xff;
      param_3 = 0;
      in_register_00005028 = 0;
      param_4 = 0;
      in_register_00005048 = 0;
      param_5 = 0;
      in_register_00005068 = 0;
    }
    else {
      if (unaff_x20[2] <= (long)uVar1) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1003e275c);
        (*pcVar2)();
      }
      if ((long)uVar1 < 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1003e2760);
        (*pcVar2)();
      }
      if (*(ulong *)(unaff_x20[3] + 0x10) <= uVar1) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1003e2764);
        (*pcVar2)();
      }
      lVar3 = unaff_x20[3] + uVar1 * 0x48;
      uVar4 = *(undefined1 *)(lVar3 + 0x60);
      in_register_00005048 = *(long *)(lVar3 + 0x48);
      param_4 = *(long *)(lVar3 + 0x40);
      in_register_00005068 = *(long *)(lVar3 + 0x58);
      param_5 = *(long *)(lVar3 + 0x50);
      in_register_00005028 = *(long *)(lVar3 + 0x38);
      param_3 = *(long *)(lVar3 + 0x30);
      lVar5 = *(long *)(lVar3 + 0x28);
      lVar3 = *(long *)(lVar3 + 0x20);
      unaff_x20[1] = uVar1 + 1;
      local_80 = lVar3;
      lStack_78 = lVar5;
      local_70 = param_3;
      lStack_68 = in_register_00005028;
      local_60 = param_4;
      lStack_58 = in_register_00005048;
      lStack_50 = param_5;
      lStack_48 = in_register_00005068;
      local_40 = uVar4;
      FUN_10033aa7c(&local_80,FUN_1003415b4);
    }
  }
  else {
    *unaff_x20 = 0;
    lVar5 = 0;
    uVar4 = 4;
  }
  param_1[1] = lVar5;
  *param_1 = lVar3;
  param_1[3] = in_register_00005028;
  param_1[2] = param_3;
  param_1[5] = in_register_00005048;
  param_1[4] = param_4;
  param_1[7] = in_register_00005068;
  param_1[6] = param_5;
  *(undefined1 *)(param_1 + 8) = uVar4;
  return;
}

