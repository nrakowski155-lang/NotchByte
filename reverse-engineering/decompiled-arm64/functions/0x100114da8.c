// rea decompile_all
// name: FUN_100114da8
// address: 0x100114da8
// body: available
// range: 0x100114da8-0x100114e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100114da8(double *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined *puVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double local_58;
  Binding local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined *local_38;
  
  dVar4 = (double)param_4[8];
  dVar3 = (double)(long)(*param_1 / dVar4);
  dVar5 = dVar4 * dVar3;
  FUN_10011444c();
  if (dVar3 < dVar5) {
    dVar3 = dVar5;
  }
  FUN_10011444c();
  local_58 = dVar4;
  if (dVar3 <= dVar4) {
    local_58 = dVar3;
  }
  local_50.unknown = (undefined *)*param_4;
  uVar1 = param_4[1];
  local_40 = param_4[2];
  uStack_48 = uVar1;
  local_38 = local_50.unknown;
  FUN_100043788(param_4);
  puVar2 = &DAT_100760650;
  FUN_1000025c4(&DAT_100760650);
  SwiftUI::Binding::set_wrappedValue(&local_50,&local_58,puVar2);
  FUN_10001b3f0(&local_38);
  _swift_release(uVar1);
  return;
}

