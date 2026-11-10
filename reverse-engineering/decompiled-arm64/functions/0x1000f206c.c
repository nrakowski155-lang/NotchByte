// rea decompile_all
// name: FUN_1000f206c
// address: 0x1000f206c
// body: available
// range: 0x1000f206c-0x1000f212b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000f206c(long *param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
                  long param_7,long param_8,long param_9,long param_10,long param_11)

{
  undefined1 uVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_90;
  undefined8 uStack_88;
  long local_80;
  long lStack_78;
  long local_70;
  
  uVar3 = 0;
  FUN_100002820(0);
  local_90 = 0;
  uStack_88 = 0;
  SwiftUI::State::init(&local_80,&local_90,uVar3);
  if (*(long *)(param_2 + 0x10) != 0) {
    uVar1 = *(undefined1 *)(param_2 + 0x20);
    *param_1 = param_2;
    param_1[1] = param_3;
    param_1[2] = param_4;
    param_1[3] = param_5;
    *(undefined1 *)(param_1 + 4) = uVar1;
    param_1[5] = 0;
    param_1[7] = lStack_78;
    param_1[6] = local_80;
    param_1[8] = local_70;
    param_1[9] = param_6;
    param_1[10] = param_7;
    param_1[0xb] = param_8;
    param_1[0xc] = param_9;
    param_1[0xd] = param_10;
    param_1[0xe] = param_11;
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x1000f212c);
  (*pcVar2)();
}

