// rea decompile_all
// name: FUN_100123a8c
// address: 0x100123a8c
// body: available
// range: 0x100123a8c-0x100123bd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100123a8c(double *param_1,double param_2,double param_3,double param_4,double param_5,
                  double param_6,double param_7,double param_8,byte param_9)

{
  code *pcVar1;
  undefined *puVar2;
  double dVar3;
  double dVar4;
  undefined8 local_78;
  double local_70;
  double dStack_68;
  
  local_78 = 0;
  puVar2 = &DAT_10075ecb8;
  FUN_1000025c4(&DAT_10075ecb8);
  SwiftUI::State::init(&local_70,&local_78,puVar2);
  dVar3 = param_2 / (param_6 + param_7);
  if (dVar3 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100123bc4);
    (*pcVar1)();
  }
  if (9.223372036854776e+18 <= dVar3) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100123bc8);
    (*pcVar1)();
  }
  dVar4 = (double)(long)dVar3 * param_3;
  if ((0x7fefffffffffffff < (ulong)ABS(dVar3)) || (0x7fefffffffffffff < (ulong)ABS(dVar4))) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100123bcc);
    (*pcVar1)();
  }
  if (dVar4 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100123bd0);
    (*pcVar1)();
  }
  if (dVar4 < 9.223372036854776e+18) {
    *param_1 = param_2;
    param_1[1] = param_3;
    param_1[2] = param_4;
    param_1[3] = param_8;
    param_1[4] = param_5;
    param_1[5] = param_6;
    param_1[6] = param_7;
    *(byte *)(param_1 + 7) = param_9 & 1;
    param_1[8] = (double)(long)dVar4;
    param_1[9] = 0.0;
    param_1[0xb] = dStack_68;
    param_1[10] = local_70;
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100123bd4);
  (*pcVar1)();
}

