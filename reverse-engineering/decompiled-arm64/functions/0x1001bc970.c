// rea decompile_all
// name: FUN_1001bc970
// address: 0x1001bc970
// body: available
// range: 0x1001bc970-0x1001bccf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001bccf0 to 0x1001bdbd0 FUN_1001bdbd0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001bc970(double param_1,double param_2,double param_3,undefined8 param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  if (param_1 <= 100.0) {
    dVar1 = param_2;
    if (param_1 <= 0.0) {
      if (param_2 <= 127.0) {
        param_1 = 0.0;
        dVar2 = -128.0;
        if (-128.0 < param_3) {
          dVar2 = param_3;
        }
        dVar4 = 127.0;
        if (param_3 <= 127.0) {
          dVar4 = dVar2;
        }
        dVar2 = -128.0;
        if (-128.0 < param_3) {
          dVar2 = param_3;
        }
        dVar3 = 127.0;
        if (param_3 <= 127.0) {
          dVar3 = dVar2;
        }
        if (param_2 <= -128.0) {
          dVar1 = -128.0;
          dVar4 = dVar3;
        }
      }
      else {
        param_1 = 0.0;
        dVar1 = -128.0;
        if (-128.0 < param_3) {
          dVar1 = param_3;
        }
        dVar4 = 127.0;
        if (param_3 <= 127.0) {
          dVar4 = dVar1;
        }
        dVar1 = 127.0;
      }
    }
    else {
      dVar2 = -128.0;
      if (-128.0 < param_3) {
        dVar2 = param_3;
      }
      dVar4 = 127.0;
      if (param_3 <= 127.0) {
        dVar4 = dVar2;
      }
      dVar2 = -128.0;
      if (-128.0 < param_3) {
        dVar2 = param_3;
      }
      dVar3 = 127.0;
      if (param_3 <= 127.0) {
        dVar3 = dVar2;
      }
      if (param_2 <= -128.0) {
        dVar1 = -128.0;
        dVar4 = dVar3;
      }
      dVar2 = -128.0;
      if (-128.0 < param_3) {
        dVar2 = param_3;
      }
      dVar3 = 127.0;
      if (param_3 <= 127.0) {
        dVar3 = dVar2;
      }
      if (127.0 < param_2) {
        dVar1 = 127.0;
        dVar4 = dVar3;
      }
    }
  }
  else if (param_2 <= 127.0) {
    dVar1 = -128.0;
    if (-128.0 < param_3) {
      dVar1 = param_3;
    }
    dVar4 = 127.0;
    if (param_3 <= 127.0) {
      dVar4 = dVar1;
    }
    dVar1 = -128.0;
    if (-128.0 < param_3) {
      dVar1 = param_3;
    }
    dVar2 = 127.0;
    if (param_3 <= 127.0) {
      dVar2 = dVar1;
    }
    if (param_2 <= -128.0) {
      param_2 = -128.0;
      dVar4 = dVar2;
    }
    param_1 = 100.0;
    dVar1 = param_2;
  }
  else {
    dVar1 = -128.0;
    if (-128.0 < param_3) {
      dVar1 = param_3;
    }
    dVar4 = 127.0;
    if (param_3 <= 127.0) {
      dVar4 = dVar1;
    }
    param_1 = 100.0;
    dVar1 = 127.0;
  }
  dVar2 = (param_1 + 16.0) / 116.0;
  dVar3 = dVar1 / 500.0 + dVar2;
  dVar1 = dVar3;
  _pow(dVar3,0x4008000000000000);
  if (dVar1 <= 0.008856) {
    dVar1 = (dVar3 + -0.13793103448275862) / 7.787;
  }
  dVar3 = dVar2 + dVar4 / -200.0;
  dVar4 = dVar2;
  _pow(dVar2,0x4008000000000000);
  if (dVar4 <= 0.008856) {
    dVar4 = (dVar2 + -0.13793103448275862) / 7.787;
  }
  dVar2 = dVar3;
  _pow(dVar3,0x4008000000000000);
  if (dVar2 <= 0.008856) {
    dVar2 = (dVar3 + -0.13793103448275862) / 7.787;
  }
  FUN_1001bdbd0(dVar1 * 95.05,dVar4 * 100.0,dVar2 * 108.9,param_4);
  return;
}

