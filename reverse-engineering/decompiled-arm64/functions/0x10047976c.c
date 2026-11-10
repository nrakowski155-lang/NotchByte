// rea decompile_all
// name: FUN_10047976c
// address: 0x10047976c
// body: available
// range: 0x10047976c-0x1004797ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001004797c0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10047976c(undefined8 *param_1,code *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  code *pcVar1;
  ObservedObject<undefined> OVar2;
  long lVar3;
  undefined8 uVar4;
  
  pcVar1 = param_2;
  FUN_10047a5ec();
  _swift_initStaticObject();
  uVar4 = *(undefined8 *)pcVar1;
  FUN_10047a5ac();
  OVar2 = SwiftUI::ObservedObject::init(pcVar1,uVar4,pcVar1);
  *param_1 = OVar2.unknown;
  param_1[1] = uVar4;
  lVar3 = 0;
  FUN_10047a60c(0,param_4,param_5);
  (*param_2)((long)param_1 + (long)*(int *)(lVar3 + 0x24));
  return;
}

