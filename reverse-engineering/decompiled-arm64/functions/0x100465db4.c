// rea decompile_all
// name: FUN_100465db4
// address: 0x100465db4
// body: available
// range: 0x100465db4-0x100465f27 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100465db4(undefined8 *param_1,undefined8 param_2,long param_3,ulong param_4,long param_5)

{
  FloatingPointSign FVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  lVar6 = *(long *)(param_3 + -8);
  puVar3 = &stack0xffffffffffffffb0 + -(*(long *)(lVar6 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar5 = *(long *)(param_4 + 0x10);
  FVar1 = Swift::FloatingPoint::get_sign();
  lVar4 = param_3;
  if ((FVar1.value & 1U) == 0) {
    (**(code **)(lVar6 + 0x10))(puVar3,param_2,param_3);
    FUN_100465f8c();
    (**(code **)(lVar6 + 8))(param_2,param_3);
    if (param_5 != 0) goto LAB_100465ebc;
  }
  else {
    __dispatch_thunk_of_static_Swift_SignedNumeric___prefix_A___>_A
              (puVar3,param_2,param_3,*(undefined8 *)(lVar5 + 0x10));
    FUN_100465f8c();
    (**(code **)(lVar6 + 8))(param_2,param_3);
    if (param_5 != 0) {
      uVar2 = (undefined1)param_4;
      if ((param_4 & 0xff) == 0) {
        if (puVar3 == (undefined1 *)0x0 && lVar4 == 0) {
LAB_100465ebc:
          uVar2 = 0;
        }
        else {
          param_4 = 0;
          uVar2 = 1;
        }
      }
      else if (((uint)param_4 & 0xff) == 1) {
        param_4 = param_4 & 0xff;
      }
      else {
        if (*(long *)(param_5 + 0x10) == 0) goto LAB_100465ebc;
        uVar2 = 1;
        param_4 = 2;
      }
      param_4 = param_4 & 0xff;
      goto LAB_100465ed8;
    }
  }
  puVar3 = (undefined1 *)0x0;
  lVar4 = 0;
  param_4 = 0;
  uVar2 = 0;
LAB_100465ed8:
  *param_1 = puVar3;
  param_1[1] = lVar4;
  param_1[2] = param_4;
  param_1[3] = param_5;
  *(undefined1 *)(param_1 + 4) = uVar2;
  return;
}

